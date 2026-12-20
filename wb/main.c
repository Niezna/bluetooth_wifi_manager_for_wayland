
#include "declaration.h"
a_render r = {
    *window = NULL;
    *renderer = NULL;
};

int main (void){
    a_render window_store = init(a_render *r);
    _render_loop(&window_store, a_object &b, color &c);
    quit(&window_store);
}

void quit(a_render *r){
    SDL_DestroyRenderer(r->renderer);
    SDL_DestroyWindow(r->window);
    SDL_DestroyTexture(text_texture);
    SDL_DestroySurface(text_surface);
    TTF_CloseFont(font);
    TTF_Quit();
    SDL_Quit();

}
a_render init(a_render *r){
    a_render *r = {0};
    SDL_Init(SDL_INIT_VIDEO);
    TTF_Init();
    r->window = SDL_CreateWindow("manager", 600, 300, SDL_WINDOW_BORDERLESS);
    r->renderer = SDL_CreateRenderer(r->window, NULL);

    return r;
}