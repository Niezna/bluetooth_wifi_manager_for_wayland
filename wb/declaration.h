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
    SDL_Color a_fill;
    SDL_Color a_background;
    SDL_Color a_bl;
    SDL_Color a_wf;
} a_color;

// other colors, specifically for text
typedef struct {
    int a;
    int b;
    int c;
    int alfa;
} a_text_color;
// struct containing all the shapes
typedef struct {
    SDL_FRect wifi_square;
    SDL_FRect bluetooth_square;
} a_object;

// actual rendering happens here, its a function where i can add everything etc
void render_process(a_render *r, a_object *b);

//look for events declaring
int lookforevents(a_object *b);
void _render_loop(a_render *r, a_object *b, color *c);
// declaration of function that will set color (if it wasnt obvious)
void set_color(a_render *r, SDL_Color *c, object *b);
// declaration of write text function
void a_render(a_render *r, a_object *b, );
// declaration of function that will set color (if it wasnt obvious)
void write_text(a_object *b, a_render *r, a_text_color *ctext, a_text *wtext);
//looking whether mouse is inside the rectangle
int is_inside(object *r);
//actual rendering
void render_process(a_render *r, a_object *b, a_color *c);
//quit
void quit(a_render *r);
//init

#endif