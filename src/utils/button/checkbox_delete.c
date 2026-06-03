/*
** EPITECH PROJECT, 2025
** checkbox delete
** File description:
** checkbox delete
*/

#include "my_button.h"

void checkbox_delete(checkbox_t *box)
{
    button_delete(&box->ckeckbox);
    button_delete(&box->status);
    if (box->desc)
        sfText_destroy(box->desc);
}
