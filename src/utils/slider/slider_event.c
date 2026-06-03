/*
** EPITECH PROJECT, 2025
** slider draw
** File description:
** slider draw
*/

#include "my_slider.h"

float clamp(float a, float maxx, float maxy)
{
    if (a < maxx)
        return maxx;
    if (a > maxy)
        return maxy;
    return a;
}

void set_draging(sfEvent *event, sfFloatRect *thumb_bounds,
    sfFloatRect *track_bounds, slider_t *slider)
{
    sfVector2f mouse;

    mouse.x = event->mouseButton.x;
    mouse.y = event->mouseButton.y;
    if (sfFloatRect_contains(thumb_bounds, mouse.x, mouse.y))
        slider->dragging = sfTrue;
    if (sfFloatRect_contains(track_bounds, mouse.x, mouse.y))
        slider->dragging = sfTrue;
}

void manage_draging(sfEvent *event, slider_t *slider, sfFloatRect *track_bounds)
{
    float mouse_x;
    float new_x;
    float ratio;
    sfVector2f pos;

    mouse_x = event->mouseMove.x;
    new_x = clamp(mouse_x,
        track_bounds->left,
        track_bounds->left + track_bounds->width);
    ratio = (new_x - track_bounds->left) / track_bounds->width;
    slider->value = ratio;
    pos = sfSprite_getPosition(slider->thumb_sp);
    pos.x = track_bounds->left + slider->value * track_bounds->width;
    sfSprite_setPosition(slider->thumb_sp, pos);
}

void slider_event(sfEvent *event, slider_t *slider)
{
    sfFloatRect thumb_bounds;
    sfFloatRect track_bounds;

    thumb_bounds = sfSprite_getGlobalBounds(slider->thumb_sp);
    track_bounds = sfSprite_getGlobalBounds(slider->trackbar_sp);
    if (event->type == sfEvtMouseButtonReleased &&
        event->mouseButton.button == sfMouseLeft)
        slider->dragging = sfFalse;
    if (event->type == sfEvtMouseButtonPressed &&
        event->mouseButton.button == sfMouseLeft)
        set_draging(event, &thumb_bounds, &track_bounds, slider);
    if (event->type == sfEvtMouseMoved && slider->dragging)
        manage_draging(event, slider, &track_bounds);
}
