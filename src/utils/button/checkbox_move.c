/*
** EPITECH PROJECT, 2025
** checkbox move
** File description:
** checkbox move
*/

#include "my_button.h"

static void move_text(checkbox_t *box, sfVector2f *pos)
{
    sfFloatRect btn_bds = sfSprite_getGlobalBounds(box->ckeckbox.sprite);
    sfFloatRect tx_bds;

    if (!box->desc)
        return;
    tx_bds = sfText_getGlobalBounds(box->desc);
    sfText_setPosition(box->desc, (sfVector2f)
        {pos->x - tx_bds.width / 2, btn_bds.top - btn_bds.height / 1.5});
}

void checkbox_move(checkbox_t *box,
    sfRenderWindow *win, sfVector2f *pos)
{
    button_move(&box->ckeckbox, pos);
    button_move(&box->status, pos);
    move_text(box, pos);
}
