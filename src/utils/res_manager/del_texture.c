/*
** EPITECH PROJECT, 2025
** del texture from ressource manager
** File description:
** del texture from ressource manager
*/

#include "my_res_manager.h"

void del_rm(res_manager_t *rm)
{
    for (int i = 0; i < rm->count; i++) {
        if (rm->resources[i].texture)
            sfTexture_destroy(rm->resources[i].texture);
        if (rm->resources[i].path)
            free(rm->resources[i].path);
    }
    rm->count = 0;
}
