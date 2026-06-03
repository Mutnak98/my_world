/*
** EPITECH PROJECT, 2025
** slider draw
** File description:
** slider draw
*/

#include "my_slider.h"

void slider_draw(sfRenderWindow *win, slider_t *slider)
{
    sfRenderWindow_drawSprite(win, slider->trackbar_sp, NULL);
    sfRenderWindow_drawSprite(win, slider->thumb_sp, NULL);
    sfRenderWindow_drawText(win, slider->val_text, NULL);
    if (slider->desc)
        sfRenderWindow_drawText(win, slider->desc, NULL);
}
