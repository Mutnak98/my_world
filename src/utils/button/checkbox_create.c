/*
** EPITECH PROJECT, 2025
** checkbox create
** File description:
** checkbox create
*/

#include "my_button.h"

void checkbox_create(checkbox_t *box, sfVector2f *ratio,
    global_t *glb)
{
    button_create(glb, &box->ckeckbox,
        ratio, "assets/btn/checkbox.png");
    ratio->x = ratio->x * 1.5;
    ratio->y = ratio->y * 1.5;
    button_create(glb, &box->status,
        ratio, "assets/btn/checkon.png");
}
