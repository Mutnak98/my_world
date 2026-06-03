/*
** EPITECH PROJECT, 2025
** creation map draw
** File description:
** creation map draw
*/

#include "my_world.h"

int creation_draw(global_t *glb)
{
    sfRenderWindow_drawSprite(glb->win, CR_BACK_SP(glb), NULL);
    button_draw(glb->win, &glb->creation.ui.quit);
    button_draw(glb->win, &glb->creation.ui.title);
    button_draw(glb->win, &glb->creation.ui.name);
    sfRenderWindow_drawText(glb->win, glb->creation.ui.name_desc, NULL);
    if (glb->creation.already_exist == 1)
        sfRenderWindow_drawText(glb->win, glb->creation.ui.name_error, NULL);
    button_draw(glb->win, &glb->creation.ui.create);
    slider_draw(glb->win, &glb->creation.ui.map_x);
    slider_draw(glb->win, &glb->creation.ui.map_y);
    slider_draw(glb->win, &glb->creation.ui.frequency);
    slider_draw(glb->win, &glb->creation.ui.amplitude);
    sfRenderWindow_drawText(glb->win, glb->creation.ui.blink, NULL);
    return 1;
}
