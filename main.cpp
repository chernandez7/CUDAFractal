#include <stdio.h>
#include <iostream>

#include <GLFW/glfw3.h>

#include "GLWrapper.cpp"

int main(int argc, char* argv[]) {
	const GLint WIDTH = 800, HEIGHT = 600;
	
	try {
		GLFWwindow* window = GLWrapper::init(WIDTH, HEIGHT, "Sandbox");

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


			glfwSwapBuffers(window);
		}
	GLWrapper::cleanup();
	}
	catch (const char* e) {
		std::cerr << e << std::endl;

		return -1;
	}

	return 0;
} 

