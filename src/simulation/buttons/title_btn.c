/*
** EPITECH PROJECT, 2025
** ttile initialisiation
** File description:
** ttile initialisiation
*/

#include "my_world.h"

void title_btn_init(global_t *glb)
{
    sfVector2f ratio = {3, 12};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfVector2f pos = {win_size.x / 2, win_size.y * 0.03};

    button_create(glb, &glb->simu.ui.title,
        &ratio, "assets/btn/main.png");
    button_set_text(&glb->simu.ui.title, glb->font, glb->simu.name);
    button_move(&glb->simu.ui.title, &pos);
}
