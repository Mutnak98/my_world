/*
** EPITECH PROJECT, 2025
** close point on map vec2f
** File description:
** close point on map vec2f
*/

#include "my_simu.h"

float vec2fdist(sfVector2f *p1, sfVector2f *p2)
{
    return sqrt(pow(p2->y - p1->y, 2) + pow(p2->x - p1->x, 2));
}

coord_dist_t find_close_point_y(int y, int x_max,
    sfVector2f **map, sfVector2f *mouse)
{
    coord_dist_t tmp = {0};
    coord_dist_t coords = {0};
    float dist;

    coords.dist = 10000;
    for (int x = 0; x < x_max; x++) {
        dist = vec2fdist(&map[y][x], mouse);
        tmp = (coord_dist_t){(sfVector2i){y, x}, dist};
        if (coords.dist > tmp.dist)
            coords = tmp;
    }
    return coords;
}

sfVector2i find_close_point(sfVector2f **map,
    sfVector2u *map_size, sfVector2f *mouse)
{
    coord_dist_t tmp ={0};
    coord_dist_t coords = {0};

    coords.dist = 10000;
    for (int y = 0; y < map_size->y; y++) {
        tmp = find_close_point_y(y, map_size->x, map, mouse);
        if (coords.dist > tmp.dist)
            coords = tmp;
    }
    return coords.coords;
}
