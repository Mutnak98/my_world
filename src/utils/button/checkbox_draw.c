/*
** EPITECH PROJECT, 2025
** checkbox draw
** File description:
** checkbox draw
*/

#include "my_button.h"

void checkbox_draw(checkbox_t *box, sfRenderWindow *win, sfBool value)
{
    if (box) {
        sfRenderWindow_drawSprite(win, box->ckeckbox.sprite, NULL);
        if (value)
            sfRenderWindow_drawSprite(win, box->status.sprite, NULL);
    }
    if (box->desc)
        sfRenderWindow_drawText(win, box->desc, NULL);
}
