/*
** EPITECH PROJECT, 2025
** my LOADER header
** File description:
** my LOADER header
*/

#ifndef _LOADERR_
    #define _LOADERR_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include "my_button.h"

    #define LD_BACK_SP(glb) (glb)->loader.ui.back_sp
    #define LD_BACK_TX(glb) (glb)->loader.ui.back_tx
    #define BROWN (sfColor){51, 30, 0, 255}

typedef struct global global_t;

typedef struct loader_ui_s {
    sfSprite *back_sp;
    sfTexture *back_tx;
    btn_t quit;
    btn_t title;
    btn_t name;
    btn_t load;
    btn_t delete;
    sfText *blink;
    sfText *name_desc;
} loader_ui_t;

typedef struct loader_s {
    loader_ui_t ui;
    char name[20];
    sfBool blink;
} loader_t;

// INIT
int loader_init(global_t *glb);

// EVENT
int loader_event(sfEvent *event, global_t *glb);

// LOGIC
int loader_logic(global_t *glb);

// DRAW
int loader_draw(global_t *glb);

// DESTROY
int loader_destroy(global_t *glb);

#endif
