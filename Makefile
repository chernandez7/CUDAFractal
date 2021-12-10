CXX       ?= nvcc
DBG       ?=
COMMON    ?=
CXXFLAGS  ?= $(COMMON) $(DBG) -DGLEW_STATIC

GLFW_HOME ?= D:/Chris/Repositories/fractals/Sandbox/Dependencies/GLFW
GLEW_HOME ?= D:/Chris/Repositories/fractals/Sandbox/Dependencies/GLEW

LIBS      ?= -I $(GLEW_HOME)/include -I $(GLFW_HOME)/include
INCLUDE   ?= $(CXXFLAGS) $(LIBS)

LINKING	  ?= -L $(GLEW_HOME)/lib/ -L $(GLFW_HOME)/lib-mingw/ 
ARCHIVE	  ?= $(GLEW_HOME)/lib/libglew32.dll.a $(GLFW_HOME)/lib-mingw/libglfw3dll.a
FLAGS	  ?= $(LINKING) $(ARCHIVE) -lopengl32

EXEC = main
all: $(EXEC)

OBJS = $(EXEC:=.o)
DEPS = $(OBJS:.o=.d)
-include $(DEPS)

%.o: %.cu
	$(CXX) $(INCLUDE) -c $< $(FLAGS)

main: main.cpp
	$(CXX) $(INCLUDE) -o main $^ $(FLAGS)

clean: clean
	/bin/rm -fv $(EXEC) *.d *.o *.optrpt