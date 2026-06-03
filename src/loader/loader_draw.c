/*
** EPITECH PROJECT, 2025
** loader draw
** File description:
** loader draw
*/

#include "my_world.h"

int loader_draw(global_t *glb)
{
    sfRenderWindow_drawSprite(glb->win, LD_BACK_SP(glb), NULL);
    button_draw(glb->win, &glb->loader.ui.quit);
    button_draw(glb->win, &glb->loader.ui.title);
    button_draw(glb->win, &glb->loader.ui.name);
    sfRenderWindow_drawText(glb->win, glb->loader.ui.name_desc, NULL);
    button_draw(glb->win, &glb->loader.ui.load);
    button_draw(glb->win, &glb->loader.ui.delete);
    sfRenderWindow_drawText(glb->win, glb->loader.ui.blink, NULL);
    return 1;
}
