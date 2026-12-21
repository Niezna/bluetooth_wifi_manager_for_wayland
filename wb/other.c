#include "declaration.h"
int is_inside(a_object *b){
        float mouse_x;
        float mouse_y;
        SDL_GetMouseState(&mouse_x, &mouse_y);
        SDL_FPoint mouse = {mouse_x, mouse_y};
        if(SDL_PointInRectFloat(&mouse, &b->wifi_square)) return 0;
        if(SDL_PointInRectFloat(&mouse, &b->bluetooth_square)) return 1;
        return -1;


}

void set_color(a_render *r, SDL_Color *c){
        SDL_SetRenderDrawColor(
        r->renderer,
        c->r,
        c->g,
        c->b,
        c->a
    );

        
}