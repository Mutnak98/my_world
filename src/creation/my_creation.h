/*
** EPITECH PROJECT, 2025
** my world header
** File description:
** my world header
*/

#ifndef _CREATION_
    #define _CREATION_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include "my_button.h"
    #include "my_slider.h"

    #define CR_BACK_SP(glb) (glb)->creation.ui.back_sp
    #define CR_BACK_TX(glb) (glb)->creation.ui.back_tx
    #define BROWN (sfColor){51, 30, 0, 255}
    #define RED (sfColor){255, 0, 0, 255}

typedef struct global global_t;

typedef struct creation_ui_s {
    sfSprite *back_sp;
    sfTexture *back_tx;
    btn_t quit;
    btn_t title;
    btn_t name;
    btn_t create;
    sfText *blink;
    sfText *name_desc;
    sfText *name_error;
    slider_t map_x;
    slider_t map_y;
    slider_t frequency;
    slider_t amplitude;
} creation_ui_t;

typedef struct creation_s {
    creation_ui_t ui;
    char name[90];
    int already_exist;
    float time_error;
    sfBool blink;
} creation_t;

// INIT
int creation_init(global_t *glb);

// EVENT
int creation_event(sfEvent *event, global_t *glb);

// LOGIC
int creation_logic(global_t *glb);

// DRAW
int creation_draw(global_t *glb);

// DESTROY
int creation_destroy(global_t *glb);

void init_name_btn(global_t *glb);

#endif
