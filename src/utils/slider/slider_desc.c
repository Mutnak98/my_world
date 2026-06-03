/*
** EPITECH PROJECT, 2025
** slider destroy
** File description:
** slider destroy
*/

#include "my_slider.h"

void slider_set_desc(slider_t *slider, sfFont *font, const char *desc)
{
    sfFloatRect track_bounds = sfSprite_getGlobalBounds(slider->trackbar_sp);

    slider->desc = sfText_create();
    sfText_setString(slider->desc, desc);
    sfText_setFont(slider->desc, font);
    sfText_setColor(slider->desc, (sfColor){51, 30, 0, 255});
    sfText_setCharacterSize(slider->desc, track_bounds.height / 1.8);
    sfText_setPosition(slider->desc, (sfVector2f)
        {track_bounds.left, track_bounds.top - track_bounds.height});
}
