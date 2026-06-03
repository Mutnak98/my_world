/*
** EPITECH PROJECT, 2025
** free vector
** File description:
** free vector
*/

#include "my_simu.h"

void free_vector_map(sfVector2f **vec_map, sfVector2u *map_size)
{
    for (int y = 0; y < map_size->y; y++) {
        if (vec_map[y])
            free(vec_map[y]);
    }
    free(vec_map);
}
