#ifndef APP_H
#define APP_H
#include <stdio.h>
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <SDL3/SDL_main.h>
#include <stdbool.h>
#include <math.h>
//renderer struct
typedef struct {
    SDL_Window *window;
    SDL_Renderer *renderer;
} a_render;

//common colors used declaration and init
typedef struct {
    SDL_Color a_outline;
    SDL_Color a_fillwifi;
    SDL_Color a_fillbluetooth;
    SDL_Color a_background;
    SDL_Color a_bl;
    SDL_Color a_wf;
} a_color;

// struct containing all the shapes
typedef struct {
    SDL_FRect wifi_square;
    SDL_FRect bluetooth_square;
} a_object;

//look for events declaring
int lookforevents(a_object *b, SDL_Event *event);
void _render_loop(a_render *r, a_object *b, SDL_Color *ctext, a_color *c);
// declaration of function that will set color (if it wasnt obvious)
void set_color(a_render *r, SDL_Color *c);
// declaration of function that will set color (if it wasnt obvious)
void write_text(SDL_FRect *wifi_square, a_render *r, SDL_Color *ctext, const char *a_text);
//looking whether mouse is inside the rectangle
int is_inside(a_object *b);
//actual rendering
void render_process(a_render *r, a_object *b, SDL_Color *ctext, a_color *c);
//quit
void quit(a_render *r);
//init
a_render init(a_render r);
#endif
//some externs
extern SDL_Event event;
extern a_color c;
extern a_object b;
extern SDL_Texture text_texture;
extern SDL_Surface text_surface;
extern TTF_Font font;
extern SDL_Color ctext;
//SDL_Color ctext = {182, 182, 182, 255};