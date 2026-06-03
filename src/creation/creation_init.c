/*
** EPITECH PROJECT, 2025
** creation map initialisation
** File description:
** creation map initialisation
*/

#include "my_world.h"

static void init_close_btn(global_t *glb)
{
    sfVector2f ratio = {18, 10};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->creation.ui.quit,
        &ratio, "assets/btn/close.png");
    btn_bds = sfSprite_getGlobalBounds(glb->creation.ui.quit.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width),
        bck_bds.top};
    button_set_text(&glb->creation.ui.quit, glb->font, "X");
    sfText_setColor(glb->creation.ui.quit.text, sfWhite);
    button_move(&glb->creation.ui.quit, &new_pos);
}

static void init_back(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfFloatRect sp_size;

    load_spr(&CR_BACK_SP(glb), &CR_BACK_TX(glb), "assets/back.png", &glb->rm);
    sp_size = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfSprite_setScale(CR_BACK_SP(glb), (sfVector2f)
        {win_size.x / 1.5 / sp_size.width, win_size.y / 1.5 / sp_size.height});
    sp_size = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfSprite_setPosition(CR_BACK_SP(glb), (sfVector2f)
        {(win_size.x - sp_size.width) / 2, (win_size.y - sp_size.height) / 2});
}

static void init_title_btn(global_t *glb)
{
    sfVector2f ratio = {4, 12};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->creation.ui.title,
        &ratio, "assets/btn/lblue.png");
    button_set_text(&glb->creation.ui.title, glb->font, "Map Creation");
    btn_bds = sfSprite_getGlobalBounds(glb->creation.ui.title.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top};
    sfText_setColor(glb->creation.ui.title.text, sfWhite);
    button_move(&glb->creation.ui.title, &new_pos);
}

void create_dimension_sliders(global_t *glb)
{
    sfVector2f ratio = {5, 40};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfVector2f pos = {bck_bds.left + bck_bds.width * 0.30,
        bck_bds.top + bck_bds.height * 0.4};

    slider_create(glb, &glb->creation.ui.map_x, &ratio);
    slider_create(glb, &glb->creation.ui.map_y, &ratio);
    slider_move(&pos, &glb->creation.ui.map_x);
    pos = (sfVector2f){bck_bds.left + bck_bds.width * 0.70,
        bck_bds.top + bck_bds.height * 0.4};
    slider_move(&pos, &glb->creation.ui.map_y);
    slider_set_desc(&glb->creation.ui.map_x, glb->font, "Size X");
    slider_set_desc(&glb->creation.ui.map_y, glb->font, "Size Y");
    slider_set_gap(&glb->creation.ui.map_x, 30, 170, 50);
    slider_set_gap(&glb->creation.ui.map_y, 30, 170, 50);
}

void create_wave_slider(global_t *glb)
{
    sfVector2f ratio = {5, 40};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfVector2f pos = {bck_bds.left + bck_bds.width * 0.30,
        bck_bds.top + bck_bds.height * 0.6};

    slider_create(glb, &glb->creation.ui.frequency, &ratio);
    slider_create(glb, &glb->creation.ui.amplitude, &ratio);
    slider_move(&pos, &glb->creation.ui.frequency);
    pos = (sfVector2f){bck_bds.left + bck_bds.width * 0.70,
        bck_bds.top + bck_bds.height * 0.6};
    slider_move(&pos, &glb->creation.ui.amplitude);
    slider_set_desc(&glb->creation.ui.frequency, glb->font, "Frequency");
    slider_set_desc(&glb->creation.ui.amplitude, glb->font, "Amplitude");
    slider_set_gap(&glb->creation.ui.frequency, 0.1, 2, 0.4);
    slider_set_gap(&glb->creation.ui.amplitude, 1, 4, 3);
}

void init_create_btn(global_t *glb)
{
    sfVector2f ratio = {16, 14};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->creation.ui.create,
        &ratio, "assets/btn/save.png");
    btn_bds = sfSprite_getGlobalBounds(glb->creation.ui.create.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top + bck_bds.height - btn_bds.height};
    button_set_text(&glb->creation.ui.create, glb->font, "Create");
    sfText_setColor(glb->creation.ui.create.text, sfWhite);
    button_move(&glb->creation.ui.create, &new_pos);
}

int creation_init(global_t *glb)
{
    glb->status = glb->status_changed;
    if (glb->clock == NULL)
        glb->clock = sfClock_create();
    glb->creation.already_exist = 0;
    init_back(glb);
    init_close_btn(glb);
    init_title_btn(glb);
    init_create_btn(glb);
    init_name_btn(glb);
    create_dimension_sliders(glb);
    create_wave_slider(glb);
    return 1;
}
