#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3_image/SDL_image.h>

int main(int argc, char* argv[]){SDL_Init(SDL_INIT_VIDEO);

SDL_Window* window = SDL_CreateWindow("window", 800, 600, SDL_WINDOW_BORDERLESS);
SDL_Renderer* renderer = SDL_CreateRenderer(window, NULL);
SDL_Surface* surface = IMG_Load("/Users/ethanogogo/Downloads/IMG_5773.JPG");
SDL_Texture* texture = SDL_CreateTextureFromSurface(renderer, surface);
SDL_DestroySurface(surface);

SDL_FRect imgrect = {150, 300 - 75, 150, 150};

SDL_Surface* surface1 = IMG_Load("/Users/ethanogogo/Downloads/IMG_5773.JPG");
SDL_Texture* texture1= SDL_CreateTextureFromSurface(renderer, surface1);
SDL_DestroySurface(surface1);

SDL_FRect imgrect1 = {500, 300 - 75, 150, 150};

SDL_Surface* surface2 = IMG_Load("/Users/ethanogogo/Downloads/IMG_5773.JPG");
SDL_Texture* texture2= SDL_CreateTextureFromSurface(renderer, surface2);
SDL_DestroySurface(surface2);

SDL_FRect imgrect2 = {400 - 75, 50, 150, 150};

SDL_Surface* surface3 = IMG_Load("/Users/ethanogogo/Downloads/IMG_5773.JPG");
SDL_Texture* texture3= SDL_CreateTextureFromSurface(renderer, surface3);
SDL_DestroySurface(surface3);

SDL_FRect imgrect3 = {400 - 75, 400, 150, 150};


bool running = true;
SDL_Event event;
while (running){
    while (SDL_PollEvent(&event)) {
        if (event.type == SDL_EVENT_QUIT) running = false;
        if (event.type == SDL_EVENT_KEY_DOWN)
            if (event.key.key == SDLK_ESCAPE) running = false;
    }
    SDL_RenderClear(renderer);
    SDL_RenderTexture(renderer, texture, NULL, &imgrect);
    SDL_RenderTexture(renderer, texture1, NULL, &imgrect1);
    SDL_RenderTexture(renderer, texture2, NULL, &imgrect2);
    SDL_RenderTexture(renderer, texture3, NULL, &imgrect3);

    SDL_RenderPresent(renderer);     
}   

    

return 0;
}