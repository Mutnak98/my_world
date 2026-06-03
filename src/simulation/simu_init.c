/*
** EPITECH PROJECT, 2025
** glb initialisation
** File description:
** glb initialisation
*/

#include "my_world.h"

void load_textures(global_t *glb)
{
    glb->simu.water = sfTexture_createFromFile("assets/textures/water.png",
        NULL);
    if (!glb->simu.water)
        return;
    glb->simu.sand = sfTexture_createFromFile("assets/textures/sand.png",
        NULL);
    if (!glb->simu.sand)
        return;
    glb->simu.grass = sfTexture_createFromFile("assets/textures/grass.png",
        NULL);
    if (!glb->simu.grass)
        return;
}

static void camera_setup(camera_t *cam, sfVector2u *map_size)
{
    float avg = (map_size->x + map_size->y) / 2;

    cam->zoom = (1200 / avg);
    cam->rota_x = 0;
    cam->rota_y = 30;
}

static void create_vertex_arrays(global_t *glb)
{
    int resize = glb->simu.map_size.x * glb->simu.map_size.y;

    glb->simu.vrtx.grass = sfVertexArray_create();
    glb->simu.vrtx.sand = sfVertexArray_create();
    glb->simu.vrtx.water = sfVertexArray_create();
    sfVertexArray_resize(glb->simu.vrtx.grass, resize);
    sfVertexArray_resize(glb->simu.vrtx.sand, resize);
    sfVertexArray_resize(glb->simu.vrtx.water, resize);
    sfVertexArray_setPrimitiveType(glb->simu.vrtx.water, sfTriangles);
    sfVertexArray_setPrimitiveType(glb->simu.vrtx.sand, sfTriangles);
    sfVertexArray_setPrimitiveType(glb->simu.vrtx.grass, sfTriangles);
}

static void create_buttons(global_t *glb)
{
    title_btn_init(glb);
    menu_button_init(glb);
    save_btn_init(glb);
    raise_btn_init(glb);
    lower_btn_init(glb);
    smooth_btn_init(glb);
}

static void create_selected(global_t *glb)
{
    sfFloatRect br_bds = sfSprite_getGlobalBounds(glb->simu.ui.raise.sprite);
    sfFloatRect slc_bds;

    load_spr(&glb->simu.ui.select_sp, &glb->simu.ui.select_tx,
        "assets/icons/selected.png", &glb->rm);
    slc_bds = sfSprite_getGlobalBounds(glb->simu.ui.select_sp);
    sfSprite_setScale(glb->simu.ui.select_sp,
        (sfVector2f){br_bds.width * 1.2 / slc_bds.width,
            br_bds.height * 1.2 / slc_bds.height});
    sfSprite_setOrigin(glb->simu.ui.select_sp, (sfVector2f)
        {slc_bds.width / 2, slc_bds.height / 2});
    sfSprite_setPosition(glb->simu.ui.select_sp, (sfVector2f)
        {br_bds.left + br_bds.width / 2, br_bds.top + br_bds.height / 2});
}

static void create_sliders(global_t *glb)
{
    sfVector2f ratio = {6, 40};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfVector2f pos = {win_size.x * 0.1, win_size.y * 0.85};

    slider_create(glb, &glb->simu.ui.range, &ratio);
    slider_create(glb, &glb->simu.ui.strength, &ratio);
    slider_move(&pos, &glb->simu.ui.range);
    pos = (sfVector2f){win_size.x * 0.1, win_size.y * 0.75};
    slider_move(&pos, &glb->simu.ui.strength);
    slider_set_desc(&glb->simu.ui.range, glb->font, "Range");
    slider_set_desc(&glb->simu.ui.strength, glb->font, "Strength");
    slider_set_gap(&glb->simu.ui.range, 1, 19, 5);
    slider_set_gap(&glb->simu.ui.strength, 1, 99, 50);
}

static void create_help_box(global_t *glb)
{
    sfColor dark_brown = {240, 220, 170, 255};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfFloatRect txt_bds;

    glb->simu.ui.help_box = sfRectangleShape_create();
    sfRectangleShape_setFillColor(glb->simu.ui.help_box, dark_brown);
    sfRectangleShape_setSize(glb->simu.ui.help_box, (sfVector2f)
        {win_size.x / 7, win_size.y / 20});
    sfRectangleShape_setOrigin(glb->simu.ui.help_box, (sfVector2f)
        {0, win_size.y / 20});
    glb->simu.ui.help_text = sfText_create();
    sfText_setCharacterSize(glb->simu.ui.help_text, win_size.y / 40);
    sfText_setFont(glb->simu.ui.help_text, glb->font);
    sfText_setColor(glb->simu.ui.help_text, (sfColor){51, 30, 0, 255});
}

int simu_init(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);

    camera_setup(&glb->simu.cam, &glb->simu.map_size);
    glb->status = glb->status_changed;
    if (glb->clock == NULL)
        glb->clock = sfClock_create();
    create_new_map(glb);
    create_buttons(glb);
    create_sliders(glb);
    create_selected(glb);
    create_help_box(glb);
    load_textures(glb);
    create_vertex_arrays(glb);
    create_vertex_map(glb);
    return 1;
}
