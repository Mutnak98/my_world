/*
** EPITECH PROJECT, 2025
** my simulation header
** File description:
** my simulation header
*/

#ifndef _SIMU_
    #define _SIMU_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include "my_button.h"
    #include "my_brush.h"
    #include "my_slider.h"
    #include "my_lib.h"

    #define PI 3.1415926
    #define TORAD(deg) deg / (180.0 / PI)
    #define TODEG(rad) rad * (180.0 / PI)
    #define MAXX(glb) (glb)->simu.map_size.x
    #define MAXY(glb) (glb)->simu.map_size.y
    #define MAP(glb, y, x) (glb)->simu.map[y][x]
    #define MAPPOS(glb, y, x) (glb)->simu.map_pos[y][x]

typedef struct global global_t;

typedef enum brush_e {
    RAISE,
    LOWER,
    SMOOTH,
    NONE
} brush_t;

typedef struct coord_dist_s {
    sfVector2i coords;
    float dist;
} coord_dist_t;

typedef struct simulation_ui_s {
    btn_t title;
    btn_t save;
    sfSprite *save_icon_sp;
    sfTexture *save_icon_tx;
    btn_t menu;
    sfSprite *menu_icon_sp;
    sfTexture *menu_icon_tx;
    btn_t raise;
    sfSprite *raise_icon_sp;
    sfTexture *raise_icon_tx;
    btn_t lower;
    sfSprite *lower_icon_sp;
    sfTexture *lower_icon_tx;
    btn_t smooth;
    sfSprite *smooth_icon_sp;
    sfTexture *smooth_icon_tx;
    slider_t strength;
    slider_t range;
    sfSprite *select_sp;
    sfTexture *select_tx;
    sfBool button_pressed;
    sfRectangleShape *help_box;
    sfText *help_text;
} simulation_ui_t;

typedef struct map_vertex {
    sfVertexArray *water;
    sfVertexArray *sand;
    sfVertexArray *grass;
} map_vertex_t;

typedef struct camera_s {
    float zoom;
    float rota_x;
    float rota_y;
    float world_width;
    float world_height;
    int dragging;
    int last_mouse_y;
} camera_t;

typedef struct simu_s {
    simulation_ui_t ui;
    camera_t cam;
    float **map;
    map_vertex_t vrtx;
    sfVertexArray *vertex;
    sfVector2f **map_pos;
    sfTexture *water;
    sfTexture *sand;
    sfTexture *grass;
    sfVector2u map_size;
    sfVector2f wave;
    brush_t brush;
    char *name;
    float ampitude;
    float frequency;
} simu_t;

// INIT
int simu_init(global_t *glb);

// EVENT
int simu_event(sfEvent *event, global_t *glb);

// LOGIC
int simu_logic(global_t *glb);

// DRAW
int simu_draw(global_t *glb);

// DESTROY
int simu_destroy(global_t *glb);

// MAP CREATION
void create_new_map(global_t *glb);
float apply_perlin(int x, int y, sfVector2f *wave, float grid_size);
void create_vertex_map(global_t *glb);
sfVector2f **create_2d_map(float **d3map, camera_t *cam,
    sfVector2u *win_size, sfVector2u *map_size);

sfVector2i find_close_point(sfVector2f **map,
    sfVector2u *map_size, sfVector2f *mouse);

// FREE
void free_vertex_map(map_vertex_t *vrtx);
void free_vector_map(sfVector2f **vec_map, sfVector2u *map_size);
void free_float_map(float **flt_map, sfVector2u *map_size);

// UI
void menu_button_init(global_t *glb);
void raise_btn_init(global_t *glb);
void smooth_btn_init(global_t *glb);
void lower_btn_init(global_t *glb);
void title_btn_init(global_t *glb);
void save_btn_init(global_t *glb);
void save_btn_event(global_t *glb);

// BRUSHES

#endif
