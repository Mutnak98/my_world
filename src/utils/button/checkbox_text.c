/*
** EPITECH PROJECT, 2025
** checkbox texte
** File description:
** checkbox texte
*/

#include "my_button.h"

void checkbox_text(sfFont *font, checkbox_t *box, char *desc)
{
    sfFloatRect btn_bds = sfSprite_getGlobalBounds(box->ckeckbox.sprite);
    sfFloatRect tx_bds;

    box->desc = sfText_create();
    sfText_setFont(box->desc, font);
    sfText_setString(box->desc, desc);
    sfText_setCharacterSize(box->desc, (int)(btn_bds.height / 2.5));
    sfText_setColor(box->desc, sfBlack);
    tx_bds = sfText_getGlobalBounds(box->desc);
    sfText_setPosition(box->desc, (sfVector2f)
        {btn_bds.left + btn_bds.width - tx_bds.width / 2,
            btn_bds.top});
}
