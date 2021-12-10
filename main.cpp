#include <stdio.h>
#include <iostream>

#include "GLWrapper.cpp"
#include <GLFW/glfw3.h>

int main(int argc, char* argv[]) {
	// Create window dimensions
	const GLint WIDTH = 1920, HEIGHT = 1080;
	
	try {
		// Setup Window
		GLFWwindow* window = GLWrapper::init(WIDTH, HEIGHT, "Sandbox");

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


			glfwSwapBuffers(window);
		}

	// Cleanup GL
	GLWrapper::cleanup();
	} catch (const char* e) {
		std::cerr << e << std::endl;

		return -1;
	}

	return 0;
} 

