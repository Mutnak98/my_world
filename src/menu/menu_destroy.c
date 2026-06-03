/*
** EPITECH PROJECT, 2025
** menu destroy
** File description:
** menu destroy
*/

#include "my_world.h"

int menu_destroy(global_t *glb)
{
    button_delete(&glb->menu.create);
    button_delete(&glb->menu.load);
    button_delete(&glb->menu.setting);
    button_delete(&glb->menu.quit);
    memset(&glb->menu, 0, sizeof(glb->menu));
    return 1;
}
