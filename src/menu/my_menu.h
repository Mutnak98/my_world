/*
** EPITECH PROJECT, 2025
** my world header
** File description:
** my world header
*/

#ifndef _MENU_
    #define _MENU_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include "my_button.h"

    #define FONT(glb) glb->menu.font
    #define START_TX(glb) glb->menu.start_tx

typedef struct global global_t;

typedef struct menu_s {
    btn_t create;
    btn_t load;
    btn_t setting;
    btn_t quit;
} menu_t;

// INIT
int menu_init(global_t *glb);

// EVENT
int menu_event(sfEvent *event, global_t *glb);

// LOGIC
int menu_logic(global_t *glb);

// DRAW
int menu_draw(global_t *glb);

// DESTROY
int menu_destroy(global_t *glb);

#endif
