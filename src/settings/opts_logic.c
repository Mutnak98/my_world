/*
** EPITECH PROJECT, 2025
** settings logic
** File description:
** settings logic
*/

#include "my_world.h"

int opts_logic(global_t *glb)
{
    glb->time = sfClock_getElapsedTime(glb->clock);
    sfClock_restart(glb->clock);
    button_logic(&glb->opts.ui.quit, glb->win);
    button_logic(&glb->opts.ui.save, glb->win);
    button_logic(&glb->opts.ui.resolution, glb->win);
    button_logic(&glb->opts.ui.volup, glb->win);
    button_logic(&glb->opts.ui.voldown, glb->win);
    checkbox_logic(&glb->opts.ui.fscr, glb->win);
    checkbox_logic(&glb->opts.ui.sound, glb->win);
    checkbox_logic(&glb->opts.ui.vsync, glb->win);
    return 1;
}
