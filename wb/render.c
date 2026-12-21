
#include "declaration.h"
SDL_Color ctext = {182, 182, 182, 255};
// init frequently used colors
a_color c = {
    .a_outline = {0, 0, 0, 255},
    .a_fill = {108, 122, 121, 255},
    .a_background = {49, 54, 54, 255},
    .a_wf = {61, 172, 214, 255},
    .a_bl = {255, 0, 0, 255},
};
//init of shapes
a_object o = {
    .wifi_square = {10, 10, 210, 100},
    .bluetooth_square = {380, 10, 210, 100},
};
a_object b = {
    .wifi_square = {10, 10, 210, 100},
    .bluetooth_square = {380, 10, 210, 100},
};
// enum to know whether mouse was clicked in specific place
  typedef enum {
    wifi,
    bluetooth
    } a_switch;


void render_process(a_render *r, a_object *b, SDL_Color *ctext, a_color *c){
    set_color(r, &c->a_background);
    SDL_RenderClear(r->renderer);
    set_color(r, &c->a_fill);
    SDL_RenderFillRect(r->renderer, &b->wifi_square);
    set_color(r, &c->a_outline);
    SDL_RenderRect(r->renderer, &b->wifi_square);
    set_color(r, &c->a_fill);
    SDL_RenderFillRect(r->renderer, &b->bluetooth_square);
    set_color(r, &c->a_outline);
    SDL_RenderRect(r->renderer, &b->bluetooth_square);
    char a_text[20] = "wifi";
    write_text(&b->wifi_square, r, ctext, a_text);
    char a_text1[20] = "bluetooth";
    write_text(&b->wifi_square, r, ctext, a_text1);
}



//start of the rendering function
void _render_loop(a_render *r, a_object *b, SDL_Color *ctext, a_color *c){
    SDL_Event event;
    int running = 1;
    while (running > 0){
        running = lookforevents(b, event);
        if (running == wifi) {
            SDL_Delay(100);
        }
        else if (running == bluetooth){
            SDL_Delay(100);
            //to do
        }
        render_process(r, b, ctext, c);
    }

}




int lookforevents(a_object *b, SDL_Event event){
    
     while(SDL_PollEvent(&event)){
            if (event.type == SDL_EVENT_QUIT){
            int running = 0;
            return running;

            }

            if (event.type == SDL_EVENT_MOUSE_BUTTON_DOWN){
                a_switch inside = is_inside(b); 
                if (inside == wifi){
                    return wifi;
                }
                else if(inside == bluetooth){
                    return bluetooth;
                }
            }
}
}
void write_text(SDL_FRect *wifi_square, a_render *r, SDL_Color *ctext, const char *a_text){
    TTF_Font *font = TTF_OpenFont("", 24);
    SDL_Surface *text_surface = TTF_RenderText_Blended(
    font,
    a_text,
    0,
    *ctext
    );
    (SDL_Color){ctext->a, ctext->g, ctext->b, ctext->a};
    SDL_Texture *text_texture = SDL_CreateTextureFromSurface(r->renderer, text_surface);
    SDL_FRect text_rect = {
    wifi_square->x + wifi_square->w * 0.5f,
    wifi_square->y + wifi_square->h * 0.5f,
    text_surface->w,
    text_surface->h
};
    
    SDL_RenderTexture(
    r->renderer,
    text_texture,
    NULL,
    &text_rect
    );
    SDL_DestroyTexture(text_texture); // to do
    SDL_DestroySurface(text_surface);// - bad practice - i will fix it later by moving this to quit
    TTF_CloseFont(font);
    TTF_Quit();
}
