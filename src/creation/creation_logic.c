/*
** EPITECH PROJECT, 2025
** creation map logic
** File description:
** creation map logic
*/

#include "my_world.h"

void blink_cursor(global_t *glb)
{
    sfFloatRect pos = sfText_getGlobalBounds(glb->creation.ui.name.text);
    float loop = sin(glb->total_time * 4);

    if (glb->creation.blink && loop > 0) {
        sfText_setString(glb->creation.ui.blink, "_");
        glb->creation.blink = sfFalse;
    }
    if (!glb->creation.blink && loop < 0) {
        sfText_setString(glb->creation.ui.blink, "");
        glb->creation.blink = sfTrue;
    }
    sfText_setCharacterSize(glb->creation.ui.blink,
        sfText_getCharacterSize(glb->creation.ui.name.text));
    if (my_strcmp(sfText_getString(glb->creation.ui.name.text), "") == 0)
        sfText_setPosition(glb->creation.ui.blink, (sfVector2f)
            {pos.left + pos.width, pos.top - 20});
    else
        sfText_setPosition(glb->creation.ui.blink, (sfVector2f)
            {pos.left + pos.width, pos.top - pos.height / 2});
}

void error_logic(global_t *glb)
{
    sfColor new_color_error;

    if (glb->creation.already_exist == 1) {
        glb->time = sfClock_getElapsedTime(glb->clock);
        new_color_error = sfText_getColor(glb->creation.ui.name_error);
        new_color_error.a -= 0.2;
        sfText_setColor(glb->creation.ui.name_error, new_color_error);
        sfClock_restart(glb->clock);
        glb->creation.time_error += sfTime_asSeconds(glb->time);
    }
    if (glb->creation.time_error >= 3.0)
        glb->creation.already_exist = 0;
}

int creation_logic(global_t *glb)
{
    error_logic(glb);
    glb->time = sfClock_getElapsedTime(glb->clock);
    sfClock_restart(glb->clock);
    glb->total_time += sfTime_asSeconds(glb->time);
    button_logic(&glb->creation.ui.quit, glb->win);
    button_logic(&glb->creation.ui.create, glb->win);
    blink_cursor(glb);
    slider_logic(&glb->creation.ui.map_x, sfTrue);
    slider_logic(&glb->creation.ui.map_y, sfTrue);
    slider_logic(&glb->creation.ui.frequency, sfFalse);
    slider_logic(&glb->creation.ui.amplitude, sfFalse);
    return 1;
}
