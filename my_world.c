/*
** EPITECH PROJECT, 2025
** my_world
** File description:
** my_world
*/

#include "my_world.h"

int event_handler(sfEvent *event, global_t *glb)
{
    while (sfRenderWindow_pollEvent(glb->win, event))
        if (STATE[glb->status].state_event(event, glb))
            return 1;
    return 0;
}

void draw_handler(global_t *glb)
{
    sfRenderWindow_clear(glb->win, BEIGE);
    STATE[glb->status].state_draw(glb);
    sfRenderWindow_display(glb->win);
}

void status_switch(global_t *glb)
{
    if (glb->status_changed != glb->status) {
        STATE[glb->status].state_destroy(glb);
        STATE[glb->status_changed].state_init(glb);
        glb->status = glb->status_changed;
    }
}

void main_loop(global_t *glb, sfEvent *event)
{
    while (sfRenderWindow_isOpen(glb->win)) {
        event_handler(event, glb);
        STATE[glb->status].state_logic(glb);
        draw_handler(glb);
        status_switch(glb);
    }
}

int main(int ac, char **av, char **env)
{
    sfEvent event = {0};
    global_t glb = {0};

    if (project_init(&glb, ac, av, env))
        return 0;
    if (!displayable(env))
        return ERROR;
    main_loop(&glb, &event);
    project_destroy(&glb);
    return 0;
}
