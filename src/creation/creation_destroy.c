/*
** EPITECH PROJECT, 2025
** creation map destroy
** File description:
** creation map destroy
*/

#include "my_world.h"

int creation_destroy(global_t *glb)
{
    if (CR_BACK_SP(glb))
        sfSprite_destroy(CR_BACK_SP(glb));
    button_delete(&glb->creation.ui.quit);
    button_delete(&glb->creation.ui.title);
    button_delete(&glb->creation.ui.name);
    button_delete(&glb->creation.ui.create);
    slider_delete(&glb->creation.ui.map_x);
    slider_delete(&glb->creation.ui.map_y);
    slider_delete(&glb->creation.ui.frequency);
    slider_delete(&glb->creation.ui.amplitude);
    if (glb->creation.ui.name_desc)
        sfText_destroy(glb->creation.ui.name_desc);
    if (glb->creation.ui.name_error)
        sfText_destroy(glb->creation.ui.name_error);
    if (glb->creation.ui.blink)
        sfText_destroy(glb->creation.ui.blink);
    memset(&glb->creation, 0, sizeof(glb->creation));
    return 1;
}
