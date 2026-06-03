/*
** EPITECH PROJECT, 2025
** slider destroy
** File description:
** slider destroy
*/

#include "my_slider.h"

void slider_delete(slider_t *slider)
{
    sfSprite_destroy(slider->trackbar_sp);
    sfSprite_destroy(slider->thumb_sp);
    sfText_destroy(slider->val_text);
    if (slider->desc)
        sfText_destroy(slider->desc);
}
