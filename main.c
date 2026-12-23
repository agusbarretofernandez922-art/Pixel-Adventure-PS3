#include <SDL2/SDL.h>
int main(void){
 if(SDL_Init(SDL_INIT_VIDEO|SDL_INIT_GAMECONTROLLER)) return 1;
 SDL_Window*w=SDL_CreateWindow("Pixel Adventure",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,640,360,SDL_WINDOW_FULLSCREEN);
 if(!w){SDL_Quit();return 2;}
 SDL_Renderer*r=SDL_CreateRenderer(w,-1,SDL_RENDERER_ACCELERATED);
 if(!r)r=SDL_CreateRenderer(w,-1,SDL_RENDERER_SOFTWARE);
 if(!r){SDL_DestroyWindow(w);SDL_Quit();return 3;}
 SDL_GameController*p=SDL_GameControllerOpen(0);
 float x=30,y=280,v=0;int run=1;
 SDL_Rect ground={0,320,640,40};
 while(run){SDL_Event e;while(SDL_PollEvent(&e))if(e.type==SDL_QUIT)run=0;
 const Uint8*k=SDL_GetKeyboardState(0);
 int l=k[SDL_SCANCODE_LEFT],rr=k[SDL_SCANCODE_RIGHT],j=k[SDL_SCANCODE_X];
 if(p){l|=SDL_GameControllerGetButton(p,SDL_CONTROLLER_BUTTON_DPAD_LEFT);rr|=SDL_GameControllerGetButton(p,SDL_CONTROLLER_BUTTON_DPAD_RIGHT);j|=SDL_GameControllerGetButton(p,SDL_CONTROLLER_BUTTON_A);}
 x+=(rr-l)*3;if(x<0)x=0;if(x>620)x=620;if(j&&v==0)v=-9;v+=.45f;y+=v;if(y>=300){y=300;v=0;}
 SDL_SetRenderDrawColor(r,131,201,232,255);SDL_RenderClear(r);
 SDL_SetRenderDrawColor(r,72,160,76,255);SDL_RenderFillRect(r,&ground);
 SDL_Rect player={(int)x,(int)y,20,20};SDL_SetRenderDrawColor(r,39,79,187,255);SDL_RenderFillRect(r,&player);
 SDL_RenderPresent(r);SDL_Delay(16);}
 if(p)SDL_GameControllerClose(p);SDL_DestroyRenderer(r);SDL_DestroyWindow(w);SDL_Quit();return 0;
}