/*
** EPITECH PROJECT, 2025
** my simulation header
** File description:
** my simulation header
*/

#ifndef _MY_BRUSH_
    #define _MY_BRUSH_
    #include <SFML/Graphics.h>

typedef struct brush_poses_s {
    sfVector2u mp_size;
    sfVector2i center;
    sfVector2f effect;
} brush_poses_t;

float vec2fdist(sfVector2f *p1, sfVector2f *p2);
void lower_brush(float **map, brush_poses_t *br);
void raise_brush(float **map, brush_poses_t *br);
void smooth_brush(float **map, brush_poses_t *br);

#endif
