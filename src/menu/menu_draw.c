/*
** EPITECH PROJECT, 2025
** menu draw
** File description:
** menu draw
*/

#include "my_world.h"

int menu_draw(global_t *glb)
{
    button_draw(glb->win, &glb->menu.create);
    button_draw(glb->win, &glb->menu.load);
    button_draw(glb->win, &glb->menu.setting);
    button_draw(glb->win, &glb->menu.quit);
    return 1;
}
