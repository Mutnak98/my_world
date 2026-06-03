/*
** EPITECH PROJECT, 2025
** smooth brush
** File description:
** smooth brush
*/

#include "my_brush.h"

sfVector2f avg_around_values(sfVector2u *point,
    sfVector2u *map_size, float **map)
{
    float avg = 0;
    int count = 0;

    if (point->x > 0) {
        avg += map[point->y][point->x - 1];
        count++;
    }
    if (point->x < map_size->x - 1) {
        avg += map[point->y][point->x + 1];
        count++;
    }
    if (point->y > 0) {
        avg += map[point->y - 1][point->x];
        count++;
    }
    if (point->y < map_size->y - 1) {
        avg += map[point->y + 1][point->x];
        count++;
    }
    return (sfVector2f){avg / count, count};
}

static float apply_on_point(sfVector2u *point, brush_poses_t *br, float **map)
{
    sfVector2f p = {(float)point->y, (float)point->x};
    sfVector2f c = {(float)br->center.x, (float)br->center.y};
    sfVector2f around;
    float dist = vec2fdist(&p, &c);
    float reversed_curve;
    float avg_on_point;
    float t;

    if (dist > br->effect.x)
        return map[point->y][point->x];
    around = avg_around_values(point, &br->mp_size, map);
    t = dist / br->effect.x;
    reversed_curve = (-0.5 * t + 0.5) * (br->effect.y / 5);
    avg_on_point = (around.x * around.y + map[point->y][point->x] *
        reversed_curve) / (around.y + reversed_curve);
    return avg_on_point;
}

void smooth_brush(float **map, brush_poses_t *br)
{
    sfVector2u point;

    for (int y = 0; y < br->mp_size.y; y++) {
        for (int x = 0; x < br->mp_size.x; x++) {
            point = (sfVector2u){x, y};
            map[y][x] = apply_on_point(&point, br, map);
        }
    }
}
