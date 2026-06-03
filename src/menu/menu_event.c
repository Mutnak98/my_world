/*
** EPITECH PROJECT, 2025
** menu event
** File description:
** menu event
*/

#include "my_world.h"

void buttons_event(sfEvent *event, global_t *glb)
{
    if (button_event(event, glb->win, &glb->menu.quit))
        sfRenderWindow_close(glb->win);
    if (button_event(event, glb->win, &glb->menu.create)) {
        glb->simu.map_size = (sfVector2u){100, 100};
        glb->status_changed = STATE_CREATION;
    }
    if (button_event(event, glb->win, &glb->menu.setting))
        glb->status_changed = STATE_OPTS;
    if (button_event(event, glb->win, &glb->menu.load))
        glb->status_changed = STATE_LOADER;
}

int menu_event(sfEvent *event, global_t *glb)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(glb->win);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        sfRenderWindow_close(glb->win);
    buttons_event(event, glb);
    return 0;
}
