
#include "declaration.h"
// init frequently used colors
a_color c = {
    .a_outline = {0, 0, 0, 255},
    .a_fill = {108, 122, 121, 255},
    .a_background = {49, 54, 54, 255},
    .a_wf = {61, 172, 214, 255},
    .a_bl = {255, 0, 0, 255},
};
// init text colors
a_text_color = {
    .a = 182,
    .b = 182,
    .c = 182,
    .alfa = 255,
} ctext;
//init of shapes
a_object o = {
    .wifi_square = {10, 10, 210, 100},
    .bluetooth_square = {380, 10, 210, 100},
};
a_object b = {
    .square = {10, 10, 210, 100},
    .square2 = {380, 10, 210, 100},
};
// enum to know whether mouse was clicked in specific place
  typedef enum {
    wifi,
    bluetooth
    } a_switch;


void render_process(a_render *r, a_object *b, a_color *c){

    set_color(a_render, &c->fill);
    SDL_RenderFillRect(r->renderer, b->square);
    set_color(a_render, &c->outline);
    SDL_RenderRect(r->renderer, &b->square);
    set_color(a_render, &c->fill);
    SDL_RenderFillRect(my_app->renderer, &b->square2);
    set_color(a_render, &c->background);
    SDL_RenderClear(r->renderer);
    set_color(a_render, &c->outline);
    SDL_RenderRect(r->renderer, &b->square2);
}



//start of the rendering function
void _render_loop(a_render *r, a_object *b, color *c ){
    int running = 1;
    while (running > 0){
        running = lookforevents(&b);
        if (running = wifi) {
            //to do
        }
        else if (running = bluetooth){
            //to do
        }
        render_process(&r, &b, &c);
    }

}




int lookforevents(a_object *b){
     while(SDL_PollEvent(&event)){
            if (event.type == SDL_EVENT_QUIT){
            running = 0;
            return running;

            }

            if (event.type == SDL_EVENT_MOUSE_BUTTON_DOWN){
                button inside = is_inside(&c); 
                if (inside == wifi){
                    return wifi;
                }
                else if(inside == bluetooth){
                    return bluetooth;
                }
            }
}
}
void write_text(a_object *b, a_render *r, a_text_color *ctext, a_text{
    xTF_Font *font = TTF_OpenFont("", 24);
    SDL_Surface *text_surface = TTF_RenderText_Blended(
    font,
    a_text,
    0,
    );
    (SDL_Color){ctext.a, ctext.b, ctext.c, ctext.alfa};
    SDL_Texture *text_texture = SDL_CreateTextureFromSurface(r->renderer, text_surface);
    SDL_FRect text_rect = {
    *square[2], // to do - calculate the middle of the square/rect and put the text there
    *square[3], //to do - calculate the middle of the square/rect and put the text there
    text_surface->w,
    text_surface->h
    }
    SDL_RenderTexture(
    r->renderer,
    text_texture,
    NULL,10, 10,
    &text_rect
    )
}