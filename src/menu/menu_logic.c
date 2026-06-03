/*
** EPITECH PROJECT, 2025
** menu logic
** File description:
** menu logic
*/

#include "my_world.h"

int menu_logic(global_t *glb)
{
    glb->time = sfClock_getElapsedTime(glb->clock);
    sfClock_restart(glb->clock);
    button_logic(&glb->menu.create, glb->win);
    button_logic(&glb->menu.load, glb->win);
    button_logic(&glb->menu.setting, glb->win);
    button_logic(&glb->menu.quit, glb->win);
    return 1;
}
