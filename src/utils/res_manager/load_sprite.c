/*
** EPITECH PROJECT, 2025
** get texture from ressource manager
** File description:
** get texture from ressource manager
*/

#include "my_res_manager.h"

void load_spr(sfSprite **sprite, sfTexture **texture,
    char const *path, res_manager_t *rm)
{
    *texture = get_texture(rm, path);
    if (!(*texture)) {
        my_printf("Error Loading Texture : %s", path);
        return;
    }
    if (*sprite == NULL) {
        *sprite = sfSprite_create();
        if (!(*sprite)) {
            my_printf("Error Creating Sprite : %s", path);
            return;
        }
    }
    sfSprite_setTexture(*sprite, *texture, sfTrue);
}
