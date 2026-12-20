#include "main.c"
#include "render.c"
#include "declaration.h"


int is_inside(object *r){
        float mouse_x;
        float mouse_y;
        SDL_GetMouseState(&mouse_x, &mouse_y);
        SDL_FPoint mouse = {mouse_x, mouse_y};
        if(SDL_PointInRectFloat(&mouse, &c->square)) return 0;
        if(SDL_PointInRectFloat(&mouse, &c->square2)) return 1;
        return -1;


}
// set color - to do
