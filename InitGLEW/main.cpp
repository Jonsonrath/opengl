#include <SDL2/SDL_events.h>
#include <SDL2/SDL_video.h>
#include <cstdint>
#include <iostream>
#include <GL/glew.h>
#define SDL_MAIN_HANDLED
#include <SDL2/SDL.h>
#include <sys/types.h>

typedef int8_t 		int8;
typedef int16_t 	int16;
typedef int32_t 	int32;
typedef int64_t 	int64;

typedef u_int8_t 	uint8;
typedef u_int16_t 	uint16;
typedef u_int32_t 	uint32;
typedef u_int64_t 	uint64;

typedef float 		float32;
typedef double 		float64;



int main(int argc, char** argv){
	SDL_Window* window;
	SDL_SetHint(SDL_HINT_VIDEODRIVER, "x11");  
	
	SDL_Init(SDL_INIT_EVERYTHING);
	
	SDL_GL_SetAttribute(SDL_GL_RED_SIZE		, 8);
	SDL_GL_SetAttribute(SDL_GL_GREEN_SIZE		, 8);
	SDL_GL_SetAttribute(SDL_GL_BLUE_SIZE		, 8);
	SDL_GL_SetAttribute(SDL_GL_ALPHA_SIZE		, 8);
	SDL_GL_SetAttribute(SDL_GL_BUFFER_SIZE	, 32);
	SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER	, 1);
	


	window = SDL_CreateWindow("opengl_window", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 800, 600, SDL_WINDOW_OPENGL);


	SDL_GLContext glContext = SDL_GL_CreateContext(window);
	glewExperimental = GL_TRUE;
	GLenum err = glewInit();

	if(err != GLEW_OK){
		std::cout << "Error: " << glewGetErrorString(err) << std::endl;
		std::cin.get();
		return -10;
	}
	std::cout << "Opengl Ver:\t" << glGetString(GL_VERSION) << std::endl;

	bool close = false;


	while(!close){
		glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
		glClear(GL_COLOR_BUFFER_BIT);



		glBegin(GL_TRIANGLES);
		
		glVertex2f(-0.5f, -0.5f);
		glVertex2f(0.0f, 0.5f);
		glVertex2f(0.5f, -0.5f);

		glEnd();


		SDL_GL_SwapWindow(window);  


		SDL_Event event;
		while(SDL_PollEvent(&event)){
			if(event.type == SDL_QUIT){
				close = true;
			}
		}
	}
	

	return 0;
}
