/*
** EPITECH PROJECT, 2025
** loader logic
** File description:
** loader logic
*/

#include "my_world.h"

static void blink_cursor(global_t *glb)
{
    sfFloatRect pos = sfText_getGlobalBounds(glb->loader.ui.name.text);
    float loop = sin(glb->total_time * 4);

    if (glb->loader.blink && loop > 0) {
        sfText_setString(glb->loader.ui.blink, "_");
        glb->loader.blink = sfFalse;
    }
    if (!glb->loader.blink && loop < 0) {
        sfText_setString(glb->loader.ui.blink, "");
        glb->loader.blink = sfTrue;
    }
    sfText_setCharacterSize(glb->loader.ui.blink,
        sfText_getCharacterSize(glb->loader.ui.name.text));
    if (my_strcmp(sfText_getString(glb->loader.ui.name.text), "") == 0)
        sfText_setPosition(glb->loader.ui.blink, (sfVector2f)
            {pos.left + pos.width, pos.top - 20});
    else
        sfText_setPosition(glb->loader.ui.blink, (sfVector2f)
            {pos.left + pos.width, pos.top - pos.height / 2});
}

int loader_logic(global_t *glb)
{
    glb->time = sfClock_getElapsedTime(glb->clock);
    sfClock_restart(glb->clock);
    glb->total_time += sfTime_asSeconds(glb->time);
    button_logic(&glb->loader.ui.quit, glb->win);
    button_logic(&glb->loader.ui.load, glb->win);
    button_logic(&glb->loader.ui.delete, glb->win);
    blink_cursor(glb);
    return 1;
}
