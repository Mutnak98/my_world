/*
** EPITECH PROJECT, 2025
** settings initialisation
** File description:
** settings initialisation
*/

#include "my_world.h"

static void init_back(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfFloatRect sp_size;

    load_spr(&OP_BACK_SP(glb), &OP_BACK_TX(glb), "assets/back.png", &glb->rm);
    sp_size = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfSprite_setScale(OP_BACK_SP(glb), (sfVector2f)
        {win_size.x / 1.5 / sp_size.width, win_size.y / 1.5 / sp_size.height});
    sp_size = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfSprite_setPosition(OP_BACK_SP(glb), (sfVector2f)
        {(win_size.x - sp_size.width) / 2, (win_size.y - sp_size.height) / 2});
}

static void init_close_btn(global_t *glb)
{
    sfVector2f ratio = {18, 10};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->opts.ui.quit,
        &ratio, "assets/btn/close.png");
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.quit.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width),
        bck_bds.top};
    button_set_text(&glb->opts.ui.quit, glb->font, "X");
    sfText_setColor(glb->opts.ui.quit.text, sfWhite);
    button_move(&glb->opts.ui.quit, &new_pos);
}

static void init_settings_btn(global_t *glb)
{
    sfVector2f ratio = {6, 12};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->opts.ui.settings,
        &ratio, "assets/btn/lblue.png");
    button_set_text(&glb->opts.ui.settings, glb->font, "Settings");
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.save.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top};
    sfText_setColor(glb->opts.ui.settings.text, sfWhite);
    button_move(&glb->opts.ui.settings, &new_pos);
}

void init_vsync_checkbox(global_t *glb)
{
    sfVector2f ratio = {20, 11.5};
    sfFloatRect sp_size = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f pos;

    checkbox_create(&glb->opts.ui.vsync, &ratio, glb);
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.vsync.ckeckbox.sprite);
    pos = (sfVector2f){sp_size.left + sp_size.width * 0.75,
        sp_size.top + sp_size.height * 0.3};
    checkbox_text(glb->font, &glb->opts.ui.vsync, "VSync");
    checkbox_move(&glb->opts.ui.vsync, glb->win, &pos);
}

int opts_init(global_t *glb)
{
    glb->status = glb->status_changed;
    if (glb->clock == NULL)
        glb->clock = sfClock_create();
    init_back(glb);
    init_save_btn(glb);
    init_close_btn(glb);
    init_settings_btn(glb);
    init_reso_btn(glb);
    init_volum_btns(glb);
    init_flscreen_checkbox(glb);
    init_sound_checkbox(glb);
    init_vsync_checkbox(glb);
    return 1;
}
