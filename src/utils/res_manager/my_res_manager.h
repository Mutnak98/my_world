/*
** EPITECH PROJECT, 2025
** my ressource manager
** File description:
** my ressource manager
*/

#ifndef RESSOURCE_MANAGER_
    #define RESSOURCE_MANAGER_
    #include <SFML/Graphics.h>
    #include <stdlib.h>
    #include "my_lib.h"

    // There's less than 50 textures in the project, overflow is for safety
    #define MAX_RES 50

typedef struct resource_s {
    char *path;
    sfTexture *texture;
} resource_t;

typedef struct res_manager_s {
    resource_t resources[MAX_RES];
    int count;
} res_manager_t;

sfTexture *get_texture(res_manager_t *rm, char const *path);
void del_rm(res_manager_t *rm);
void load_spr(sfSprite **sprite, sfTexture **texture,
    char const *path, res_manager_t *rm);

#endif
