/*
** EPITECH PROJECT, 2025
** glb vertex
** File description:
** glb vertex
*/

#include "my_world.h"

static void apply_animation(float offset,
    sfVertex *v1, sfVertex *v2, sfVertex *v3)
{
    v1->texCoords.x += offset;
    v2->texCoords.x += offset;
    v3->texCoords.x += offset;
}

static void add_vertex_water(sfVertex *v1, sfVertex *v2, sfVertex *v3,
    sfVertexArray *water_array)
{
    sfVertexArray_append(water_array, *v1);
    sfVertexArray_append(water_array, *v2);
    sfVertexArray_append(water_array, *v3);
}

static void add_vertex_sand(sfVertex *v1, sfVertex *v2, sfVertex *v3,
    sfVertexArray *sand_array)
{
    sfVertexArray_append(sand_array, *v1);
    sfVertexArray_append(sand_array, *v2);
    sfVertexArray_append(sand_array, *v3);
}

static void add_vertex_grass(sfVertex *v1, sfVertex *v2, sfVertex *v3,
    sfVertexArray *grass_array)
{
    sfVertexArray_append(grass_array, *v1);
    sfVertexArray_append(grass_array, *v2);
    sfVertexArray_append(grass_array, *v3);
}

sfColor height_shade(float avg)
{
    float shade;
    sfColor col;

    shade = 0.7 + (avg * 0.3);
    if (avg < -0.2) {
        shade += 0.1;
        if (shade < 0.5)
            shade = 0.5;
    }
    shade = shade > 1 ? 1 : shade;
    shade = shade < 0 ? 0 : shade;
    col = (sfColor){255 * shade, 255 * shade, 255 * shade, 255};
    return col;
}

void add_vertices(int x, int y, int top, global_t *glb)
{
    float avg = (MAP(glb, y, x) + MAP(glb, y, x + top)
        + MAP(glb, y + top, x)) / 3;
    sfColor shade = height_shade(avg);
    sfVertex v1 = {.position = MAPPOS(glb, y, x),
        .color = shade, .texCoords={top == 1 ? 0 : 10, top == 1 ? 0 : 10}};
    sfVertex v2 = {.position = MAPPOS(glb, y, x + top),
        .color = shade, .texCoords={0, 10}};
    sfVertex v3 = {.position = MAPPOS(glb, y + top, x),
        .color = shade, .texCoords={10, 0}};

    if (avg > 0.2) {
        apply_animation(sin(0.5 * glb->total_time) * 2, &v1, &v2, &v3);
        add_vertex_grass(&v1, &v2, &v3, glb->simu.vrtx.grass);
    }
    if (avg < 0.2 && avg > -0.2)
        add_vertex_sand(&v1, &v2, &v3, glb->simu.vrtx.sand);
    if (avg < -0.2) {
        apply_animation(sin(x * 0.5 + glb->total_time) * 2, &v1, &v2, &v3);
        add_vertex_water(&v1, &v2, &v3, glb->simu.vrtx.water);
    }
}

void create_trigs(global_t *glb, int x, int y)
{
    if (x != MAXX(glb) - 1 && y != MAXY(glb) - 1)
        add_vertices(x, y, 1, glb);
    if (x != 0 && y != 0)
        add_vertices(x, y, -1, glb);
}

static void normal_order(global_t *glb)
{
    for (int y = 0; y < MAXY(glb); y++)
        for (int x = 0; x < MAXX(glb); x++)
            create_trigs(glb, x, y);
}

static void reversed_order(global_t *glb)
{
    for (int y = MAXY(glb) - 1; y >= 0; y--)
        for (int x = MAXX(glb) - 1; x >= 0; x--)
            create_trigs(glb, x, y);
}

void create_vertex_map(global_t *glb)
{
    float normalized_angle = fmodf(glb->simu.cam.rota_x, 360.0f);
    int sd;

    while (normalized_angle < 0)
        normalized_angle += 360.0f;
    sd = normalized_angle < 131 || normalized_angle > 313;
    if (sd)
        normal_order(glb);
    else
        reversed_order(glb);
}
