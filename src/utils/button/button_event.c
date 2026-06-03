/*
** EPITECH PROJECT, 2025
** button event
** File description:
** button event
*/

#include "my_button.h"
#include <stdio.h>

int button_event(sfEvent *event, sfRenderWindow *win, btn_t *btn)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(win);
    sfFloatRect btn_bounds = sfSprite_getGlobalBounds(btn->sprite);

    btn->hovered = sfFalse;
    if (!sfFloatRect_contains(&btn_bounds, mouse.x, mouse.y))
        return 0;
    btn->hovered = sfTrue;
    if (event->type == sfEvtMouseButtonPressed &&
        event->mouseButton.button == sfMouseLeft) {
        if (btn->sound) {
            sfSound_play(btn->sound);
        }
        return 1;
    }
    return 0;
}
