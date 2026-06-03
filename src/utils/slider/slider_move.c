/*
** EPITECH PROJECT, 2025
** slider move
** File description:
** slider move
*/

#include "my_slider.h"

void slider_move(sfVector2f *pos, slider_t *slider)
{
    sfFloatRect tkb_bds;

    sfSprite_setPosition(slider->trackbar_sp, *pos);
    sfSprite_setPosition(slider->thumb_sp, *pos);
    tkb_bds = sfSprite_getGlobalBounds(slider->trackbar_sp);
    sfText_setPosition(slider->val_text, (sfVector2f)
        {tkb_bds.left + tkb_bds.width + 20, tkb_bds.top});
}
