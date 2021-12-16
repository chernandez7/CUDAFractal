#include "GLWrapper.h"
#include "mandelbrot.cu"

#include <stdio.h>
#include <iostream>

#include <GLFW/glfw3.h>

#define HEIGHT 1080
#define WIDTH 1920

int main(int argc, char *argv[]) {
	try {
		// Setup Window
		GLFWwindow *window = GLWrapper::init(WIDTH, HEIGHT, "Sandbox");

		// Main loop
		while (!glfwWindowShouldClose(window))
		{
			// Check if any events have been activiated (key pressed,
			//mouse moved etc.) and call corresponding response functions
			glfwPollEvents();

			// Render
			// Clear the colorbuffer
			glClearColor(0.2f, 0.3f, 0.3f, 1.0f);
			glClear(GL_COLOR_BUFFER_BIT);

			// Draw OpenGL

			Mandelbrot::main(WIDTH, HEIGHT);

			glfwSwapBuffers(window);
		}

		// Cleanup GL
		GLWrapper::cleanup();
	}
	catch (const char *e) {
		std::cerr << e << std::endl;

		return -1;
	}

	return 0;
}
