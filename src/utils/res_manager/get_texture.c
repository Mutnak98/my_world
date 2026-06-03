/*
** EPITECH PROJECT, 2025
** get texture from ressource manager
** File description:
** get texture from ressource manager
*/

#include "my_res_manager.h"

sfTexture *get_texture(res_manager_t *rm, char const *path)
{
    for (int i = 0; i < rm->count; i++)
        if (my_strcmp(rm->resources[i].path, path) == 0)
            return rm->resources[i].texture;
    rm->resources[rm->count].texture = sfTexture_createFromFile(path, NULL);
    if (!rm->resources[rm->count].texture)
        return NULL;
    rm->resources[rm->count].path = my_strdup(path);
    rm->count++;
    return rm->resources[rm->count - 1].texture;
}
