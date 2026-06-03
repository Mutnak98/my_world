/*
** EPITECH PROJECT, 2025
** button initialisation
** File description:
** button initialisation
*/

#include "my_button.h"

void button_delete(btn_t *btn)
{
    if (btn->text)
        sfText_destroy(btn->text);
    if (btn->sprite)
        sfSprite_destroy(btn->sprite);
    if (btn->sound)
        sfSound_destroy(btn->sound);
    if (btn->buf_sound)
        sfSoundBuffer_destroy(btn->buf_sound);
}
