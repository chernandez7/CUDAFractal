#ifndef GLWRAPPER_H
#define GLWRAPPER_H
#pragma once

#include <iostream>

#include <GL/glew.h>
#include <GLFW/glfw3.h>

namespace GLWrapper {
    static void glfwErrorHandler(int id, const char* description);

    GLFWwindow* init(GLint width,GLint height,const char* title);

    void cleanup();
}

#endif