/*
** EPITECH PROJECT, 2025
** height brush
** File description:
** height brush
*/

#include "my_brush.h"

static float apply_on_point(sfVector2u *point, sfVector2i *coords,
    sfVector2f *effect)
{
    int range = effect->x;
    float strength = effect->y;
    sfVector2f p = {(float)point->x, (float)point->y};
    sfVector2f c = {(float)coords->x, (float)coords->y};
    float dist = vec2fdist(&p, &c);
    float t;
    float force;

    if (dist > range)
        return 0;
    if (dist < 1)
        dist = 1;
    t = dist / range;
    force = (-0.5 * t + 0.5) * strength * 1000;
    return strength * force;
}

void raise_brush(float **map, brush_poses_t *br)
{
    sfVector2u point;

    for (int y = 0; y < br->mp_size.y; y++) {
        for (int x = 0; x < br->mp_size.x; x++) {
            point = (sfVector2u){y, x};
            map[y][x] += apply_on_point(&point, &br->center, &br->effect);
        }
    }
}

void lower_brush(float **map, brush_poses_t *br)
{
    sfVector2u point;

    for (int y = 0; y < br->mp_size.y; y++) {
        for (int x = 0; x < br->mp_size.x; x++) {
            point = (sfVector2u){y, x};
            map[y][x] -= apply_on_point(&point, &br->center, &br->effect);
        }
    }
}
