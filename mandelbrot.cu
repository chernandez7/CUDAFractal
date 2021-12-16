#include <cuda_runtime.h>
#include <iostream>

#include <Complex>

namespace Mandelbrot
{

#define GRID_SIZE 10
#define BLOCK_SIZE 1024
#define MAX_ITERATIONS 200

    __host__ int calc(float x, float y)
    {
        std::complex<float> c = std::complex<float>(x, y);
        std::complex<float> z = std::complex<float>(0.0f);

        for (int i = 0; i < MAX_ITERATIONS; i++) {
            z = z * z + c;

            if (std::real(z) * std::real(z) + std::imag(z) * std::imag(z) >= 4)
            return i;
        }

        return MAX_ITERATIONS;
    }

    __host__ void CreateFractal(int width, int height, int minX, int maxX, int minY, int maxY, int iterations)
    {
        float pixelSizeX = (maxX - minX) / width;
        float pixelSizeY = (maxY - minY) / height;

        // define grid
        // gridX = gridDim.x * blockDim.x
        // gridY = gridDim.y * blockDim.y

        // from startX -> width, stepping by gridX
        for (int x = 0; x < width; x++)
        {
            float real = minX + x * pixelSizeX;
            // from startY -> height, stepping by gridY
            for (int y = 0; y < height; y++)
            {
                float imag = minY + y * pixelSizeY;
                int color = calc(real, imag);
                std::cout << color << std::endl;

                // draw pixel
            }
        }
    }

    __host__ void main(int width, int height)
    {
        CreateFractal(width, height, -2.0, 1, -1.0, 1.0, 20);
    }
}