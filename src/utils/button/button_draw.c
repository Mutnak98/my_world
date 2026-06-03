/*
** EPITECH PROJECT, 2025
** button draw
** File description:
** button draw
*/

#include "my_button.h"

void button_draw(sfRenderWindow *win, btn_t *btn)
{
    if (btn->sprite)
        sfRenderWindow_drawSprite(win, btn->sprite, NULL);
    if (btn->text)
        sfRenderWindow_drawText(win, btn->text, NULL);
}
