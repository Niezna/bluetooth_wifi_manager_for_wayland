
#include "declaration.h"
a_render r = {
    .window = NULL,
    .renderer = NULL
};

int main (void){
    a_render window_store = init(r);
    _render_loop(&window_store, &b, &ctext, &c);
    fflush(stderr);
    quit(&window_store);
}

void quit(a_render *r){
    SDL_DestroyRenderer(r->renderer);
    SDL_DestroyWindow(r->window);
    SDL_Quit();

}
a_render init(a_render r){
    r.window = NULL;
    r.renderer = NULL;
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();
    r.window = SDL_CreateWindow("manager", 600, 300, SDL_WINDOW_BORDERLESS);
    r.renderer = SDL_CreateRenderer(r.window, NULL);
    if (!SDL_Init(SDL_INIT_VIDEO))
    printf("SDL_Init: %s\n", SDL_GetError());
    if (!TTF_Init())
    printf("TTF_Init: %s\n", SDL_GetError());

    return r;
}