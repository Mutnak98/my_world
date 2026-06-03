/*
** EPITECH PROJECT, 2025
** checkbox event
** File description:
** checkbox event
*/

#include "my_button.h"

void checkbox_event(sfEvent *event, sfRenderWindow *win,
    checkbox_t *box, sfBool *value)
{
    if (button_event(event, win, &box->ckeckbox))
        *value = !*value;
}
