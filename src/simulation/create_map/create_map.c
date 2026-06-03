/*
** EPITECH PROJECT, 2025
** create map
** File description:
** create map
*/

#include "my_world.h"

sfVector2f project_iso_point(float x, float y, float z, camera_t *cam)
{
    sfVector2f pos2d;
    float angle = TORAD(cam->rota_x);
    float xm = x - cam->world_width / 2;
    float ym = y - cam->world_height / 2;

    x = xm * cos(angle) + ym * sin(angle);
    y = -xm * sin(angle) + ym * cos(angle);
    pos2d.x = x + cam->world_width / 2;
    pos2d.y = y + cam->world_height / 2;
    pos2d.x = cos(TORAD(45)) * x - cos(TORAD(45)) * y;
    pos2d.y = sin(TORAD(cam->rota_y)) * y + sin(TORAD(cam->rota_y)) * x - z;
    return pos2d;
}

sfVector2f **create_2d_map(float **d3map, camera_t *cam,
    sfVector2u *win_size, sfVector2u *map_size)
{
    sfVector2f **new = malloc(sizeof(sfVector2f *) * (map_size->y));
    sfVector2f offset = (sfVector2f){win_size->x / 2.f, win_size->y / 2.f};

    cam->world_height = map_size->y * cam->zoom;
    cam->world_width = map_size->x * cam->zoom;
    for (int y = 0; y < map_size->y; y++) {
        new[y] = malloc(sizeof(sfVector2f) * (map_size->x));
        for (int x = 0; x < map_size->x; x++) {
            new[y][x] = project_iso_point(x * cam->zoom, y * cam->zoom,
                d3map[y][x] * (cam->zoom * 2), cam);
            new[y][x].x += offset.x;
            new[y][x].y += offset.y;
        }
    }
    return new;
}

void create_perlin_map(global_t *glb)
{
    glb->simu.map = malloc(sizeof(float *) * MAXY(glb));
    for (int y = 0; y < MAXY(glb); y++) {
        glb->simu.map[y] = malloc(sizeof(float) * MAXX(glb));
        for (int x = 0; x < MAXX(glb); x++) {
            glb->simu.map[y][x] = apply_perlin(x + glb->seed, y + glb->seed,
                &glb->simu.wave, 10);
        }
    }
}

void create_new_map(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);

    if (!glb->simu.map) {
        glb->simu.wave = (sfVector2f){glb->simu.frequency, glb->simu.ampitude};
        create_perlin_map(glb);
    }
    glb->simu.map_pos = create_2d_map(glb->simu.map, &glb->simu.cam,
        &win_size, &glb->simu.map_size);
}
