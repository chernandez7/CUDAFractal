#include <iostream>

#include <GL/glew.h>
#include <GLFW/glfw3.h>
#pragma comment(lib, "opengl32.lib")

namespace GLWrapper {
	static void glfwError(int id, const char* description)
	{
		std::cout << description << std::endl;
	}

	static GLFWwindow* init(GLint width,GLint height,const char* title) {
		glfwSetErrorCallback(&glfwError);

		if (!glfwInit()) {
			std::cerr << "GLFW Init Error" << std::endl;
			glfwTerminate();
			throw ("GLFW Init Error");
		}
		glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
		glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 2);
		glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
		glfwWindowHint(GLFW_OPENGL_FORWARD_COMPAT, GL_TRUE);
		glfwWindowHint(GLFW_RESIZABLE, GL_FALSE);

		//GLFWwindow* window = glfwCreateWindow(WIDTH, HEIGHT, "Sandbox", glfwGetPrimaryMonitor(), NULL);
		GLFWwindow* window = glfwCreateWindow(width, height, title, NULL, NULL);
		if (!window) {
			std::cerr << "window == null" << std::endl;
			glfwTerminate();
			throw ("Windows Creation Failed");
		}
		int screenWidth, screenHeight;
		glfwGetFramebufferSize(window, &screenWidth, &screenHeight);

		if (nullptr == window)
		{
			std::cerr << "Failed to create GLFW window" << std::endl;
			glfwTerminate();

			throw ("Failed to create GLFW window");
		}

		glfwMakeContextCurrent(window);


		glewExperimental = GL_TRUE;

		// Initialize GLEW to setup the OpenGL Function pointers 
		if (GLEW_OK != glewInit())
		{
			std::cerr << "Failed to initialize GLEW" << std::endl;
			glfwTerminate();
			throw ("Failed to initialize GLEW");
		}

		// Define the viewport dimensions 
		glViewport(0, 0, screenWidth, screenHeight);
		return window;
	}

	static void cleanup() {

		// Terminate GLFW, clearing any resources allocated by GLFW. 
		glfwTerminate();
	}
}