/*
** EPITECH PROJECT, 2025
** checkbox logic
** File description:
** checkbox logic
*/

#include "my_button.h"

void checkbox_logic(checkbox_t *box, sfRenderWindow *win)
{
    if (box) {
        button_logic(&box->ckeckbox, win);
        button_logic(&box->status, win);
    }
}
