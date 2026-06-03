/*
** EPITECH PROJECT, 2025
** slider initialisation
** File description:
** slider initialisation
*/

#include "my_slider.h"
#include <stdio.h>

void slider_logic(slider_t *slider, sfBool round)
{
    char buf[10];

    slider->real_value = slider->start + slider->value * slider->len;
    if (round)
        snprintf(buf, sizeof(buf), "%d.00",
            (int)(slider->real_value));
    else
        snprintf(buf, sizeof(buf), "%.2f",
            (float)(slider->real_value));
    sfText_setString(slider->val_text, buf);
}
