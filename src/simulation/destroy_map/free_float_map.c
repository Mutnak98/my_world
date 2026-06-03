/*
** EPITECH PROJECT, 2025
** free float map
** File description:
** free float map
*/

#include "my_simu.h"

void free_float_map(float **flt_map, sfVector2u *map_size)
{
    for (int y = 0; y < map_size->y; y++) {
        if (flt_map[y])
            free(flt_map[y]);
    }
    free(flt_map);
}
