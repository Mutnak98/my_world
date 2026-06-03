/*
** EPITECH PROJECT, 2025
** slider gap
** File description:
** slider gap
*/

#include "my_slider.h"

static float clamp(float a, float maxx, float maxy)
{
    if (a < maxx)
        return maxx;
    if (a > maxy)
        return maxy;
    return a;
}

void slider_set_gap(slider_t *slider, float start, float len, float deflt)
{
    sfFloatRect track_bounds = sfSprite_getGlobalBounds(slider->trackbar_sp);
    float new_x = clamp((deflt - start) / len,
        track_bounds.left, track_bounds.left + track_bounds.width);
    sfVector2f pos = sfSprite_getPosition(slider->thumb_sp);

    slider->start = start;
    slider->len = len;
    slider->value = (deflt - start) / len;
    pos.x = track_bounds.left + slider->value * track_bounds.width;
    sfSprite_setPosition(slider->thumb_sp, pos);
}
