# CUDA Fractal Sandbox

> **Work in progress (2021).** This is an unfinished experiment. It doesn't build cleanly yet, and it doesn't draw a fractal.

The plan was to render the Mandelbrot set with a CUDA kernel and display it in a fullscreen OpenGL window. It's a follow-up to [cuda-boids](https://github.com/chernandez7/cuda-boids).

## Where it stopped

- [`GLWrapper.cpp`](GLWrapper.cpp) opens a fullscreen GLFW window with GLEW.
- [`mandelbrot.cu`](mandelbrot.cu) runs the escape-time Mandelbrot loop on the CPU and prints iteration counts. It has no CUDA kernel yet, and nothing is drawn to the window.
- The last commit stopped at a linking error.

## Next steps

1. Move the per-pixel loop into a `__global__` kernel over a 2D grid.
2. Write the iteration counts to a CUDA–OpenGL interop buffer and draw it as a texture.
3. Add pan and zoom.

## Building (Windows, MinGW)

The Makefile targets CUDA 11.5 with GLFW and GLEW. Point it at your copies of those libraries:

```sh
make GLFW_HOME=path/to/GLFW GLEW_HOME=path/to/GLEW
```
