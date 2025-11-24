#include<glad/glad.h>
#include<GLFW/glfw3.h>
#include<iostream>

void framebuffer_size_callback(GLFWwindow* window, int width, int height) {
    glViewport(0, 0, width, height);
}

void drawRect(float x1, float y1, float x2, float y2) {
    glBegin(GL_POLYGON);
    glVertex2f(x1, y1);
    glVertex2f(x1, y2);
    glVertex2f(x2, y2);
    glVertex2f(x2, y1);
    glEnd();
}

void drawA(float x1, float x2){
    glBegin(GL_POLYGON);    //Left Leg
    glVertex2f(x1, -0.4f);
    glVertex2f(x1 + 0.1f, 0.4f);
    glVertex2f(x1 + 0.1f, 0.2f);
    glVertex2f(x1 + 0.04f, -0.4);
    glEnd();
    glBegin(GL_POLYGON);    //Right Leg
    glVertex2f(x2 - 0.1f, 0.4f);
    glVertex2f(x2, -0.4f);
    glVertex2f(x2 - 0.04f, -0.4f);
    glVertex2f(x2 - 0.1f, 0.2);
    glEnd();
    drawRect(x1 + 0.04f, -0.2f, x2 - 0.04f, -0.16f);    //Middle Bar
}

int main() {
    if (!glfwInit()) return -1;

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 2);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 1);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_ANY_PROFILE);

    GLFWwindow* window = glfwCreateWindow(800, 600, "Name", nullptr, nullptr);
    if (!window) { glfwTerminate(); return -1; }

    glfwMakeContextCurrent(window);
    glfwSetFramebufferSizeCallback(window, framebuffer_size_callback);

    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "Failed to initialize GLAD\n";
        return -1;
    }

    glClearColor(0, 0, 0, 1);

    while(!glfwWindowShouldClose(window)){
        glClear(GL_COLOR_BUFFER_BIT);
        glColor3f(0.0f, 0.0f, 1.0f);

        //draw A
        drawA(-0.82f, -0.62f);

        //draw R
        drawRect(-0.58f, -0.4f, -0.54f, 0.4f);  //Stem
        drawRect(-0.54f, 0.4f, -0.38f, 0.325f); //Top
        drawRect(-0.42f, 0.325f, -0.38f, 0.075f);//Side
        drawRect(-0.54f, 0.075f, -0.38f, 0.0f); //Bot
        glBegin(GL_POLYGON);
        glVertex2f(-0.56f, 0.0f);
        glVertex2f(-0.52f, 0.0f);
        glVertex2f(-0.38f, -0.4f);
        glVertex2f(-0.42f, -0.4f);
        glEnd();

        //draw Y
        glBegin(GL_POLYGON);    //Left Side
        glVertex2f(-0.34f, 0.4f);
        glVertex2f(-0.24f, -0.1f);
        glVertex2f(-0.24f, 0.1f);
        glVertex2f(-0.3f, 0.4f);
        glEnd();
        glBegin(GL_POLYGON);    //Right Side
        glVertex2f(-0.14f, 0.4f);
        glVertex2f(-0.24f, -0.1f);
        glVertex2f(-0.24f, 0.1f);
        glVertex2f(-0.18f, 0.4f);
        glEnd();
        drawRect(-0.26f, -0.4f, -0.22f, 0.0f);

        //draw A
        drawA(-0.10f, 0.10f);

        //draw M
        drawRect(0.14f, -0.4f, 0.18f, 0.4f);   //Left Stem
        glBegin(GL_POLYGON);    //Left Diagonal
        glVertex2f(0.18f, 0.4f);
        glVertex2f(0.24f, 0.1f);
        glVertex2f(0.24f, -0.1f);
        glVertex2f(0.18f, 0.2f);
        glEnd();
        glBegin(GL_POLYGON);    //Right Diagonal
        glVertex2f(0.30f, 0.4f);
        glVertex2f(0.24f, 0.1f);
        glVertex2f(0.24f, -0.1f);
        glVertex2f(0.30f, 0.2f);
        glEnd();
        drawRect(0.30f, -0.4f, 0.34f, 0.4f);   //Right Stem

        //draw A
        drawA(0.38f, 0.58f);

        //draw N
        drawRect(0.62f, -0.4f, 0.66f, 0.4f);    //Left Stem
        glBegin(GL_POLYGON);
        glVertex2f(0.66f, 0.4f);
        glVertex2f(0.78f, -0.2f);
        glVertex2f(0.78f, -0.4f);
        glVertex2f(0.62f, 0.3f);
        glEnd();
        drawRect(0.78f, -0.4f, 0.82f, 0.4f);   //Right Stem

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}