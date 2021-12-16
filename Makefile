CXX       ?= nvcc
NVCC      ?= nvcc
DBG       ?=
COMMON    ?=
CXXFLAGS  ?= $(COMMON) $(DBG) -DGLEW_STATIC

CUDA_HOME ?= "C:/Program Files/NVIDIA GPU Computing Toolkit/CUDA/v11.5"
GLFW_HOME ?= D:/Chris/Repositories/fractals/Sandbox/Dependencies/GLFW
GLEW_HOME ?= D:/Chris/Repositories/fractals/Sandbox/Dependencies/GLEW

LIBS      ?= -I $(GLEW_HOME)/include -I $(GLFW_HOME)/include -I $(CUDA_HOME)/include
INCLUDE   ?= $(CXXFLAGS) $(LIBS)

LINKING	  ?= -L $(GLEW_HOME)/lib/ -L $(GLFW_HOME)/lib-mingw/ -L $(CUDA_HOME)/lib/Win32/ 
ARCHIVE	  ?= $(GLEW_HOME)/lib/libglew32.dll.a $(GLFW_HOME)/lib-mingw/libglfw3dll.a
FLAGS	  ?= $(LINKING) $(ARCHIVE) -lopengl32 -lcuda -lcudart

EXEC = main
all: $(EXEC)

OBJS = $(EXEC:=.o)
DEPS = $(OBJS:.o=.d)
-include $(DEPS)

%.o: %.cu
	$(NVCC) $(INCLUDE) -c $< $(FLAGS)

mandelbrot: mandelbrot.cu
	$(NVCC) $(INCLUDE) -o mandelbrot $^ $(FLAGS)

main: main.cpp GLWrapper.cpp mandelbrot.cu
	$(CXX) $(INCLUDE) -o main $^ $(FLAGS)

clean: clean
	/bin/rm -fv $(EXEC) *.d *.o *.obj *.optrpt