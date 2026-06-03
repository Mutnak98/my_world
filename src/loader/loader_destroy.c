/*
** EPITECH PROJECT, 2025
** loader destroy
** File description:
** loader destroy
*/

#include "my_world.h"

int loader_destroy(global_t *glb)
{
    if (LD_BACK_SP(glb))
        sfSprite_destroy(LD_BACK_SP(glb));
    button_delete(&glb->loader.ui.quit);
    button_delete(&glb->loader.ui.title);
    button_delete(&glb->loader.ui.name);
    button_delete(&glb->loader.ui.load);
    button_delete(&glb->loader.ui.delete);
    if (glb->loader.ui.name_desc)
        sfText_destroy(glb->loader.ui.name_desc);
    if (glb->loader.ui.blink)
        sfText_destroy(glb->loader.ui.blink);
    memset(&glb->loader, 0, sizeof(glb->loader));
    return 1;
}
