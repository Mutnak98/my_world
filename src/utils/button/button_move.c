/*
** EPITECH PROJECT, 2025
** button move
** File description:
** button move
*/

#include "my_button.h"

void button_move(btn_t *btn, sfVector2f *new_pos)
{
    sfSprite_setPosition(btn->sprite,
        (sfVector2f){new_pos->x, new_pos->y});
    if (btn->text)
        sfText_setPosition(btn->text,
            (sfVector2f){new_pos->x, new_pos->y});
}
