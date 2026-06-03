/*
** EPITECH PROJECT, 2025
** resolution buttons
** File description:
** resolution buttons
*/

#include "my_world.h"

void btn_resoluion_evnt(global_t *glb)
{
    char *text = NULL;
    int x = 0;

    for (; RESOL(glb).x != resolu[x].x; x++);
    RESOL(glb) = resolu[(x + 1) % 4];
    text = resolution_to_str(&RESOL(glb));
    button_set_text(&glb->opts.ui.resolution, glb->font, text);
    free(text);
}

static void set_reso_tx(global_t *glb, sfVector2f *npos, sfFloatRect *bck_bds)
{
    sfFloatRect tx_bds;

    glb->opts.ui.reso_desc = sfText_create();
    sfText_setFont(glb->opts.ui.reso_desc, glb->font);
    sfText_setString(glb->opts.ui.reso_desc, "Resolution");
    sfText_setCharacterSize(glb->opts.ui.reso_desc,
        (int)(glb->opts.ui.resolution.char_size));
    sfText_setColor(glb->opts.ui.reso_desc, sfBlack);
    tx_bds = sfText_getGlobalBounds(glb->opts.ui.reso_desc);
    sfText_setPosition(glb->opts.ui.reso_desc, (sfVector2f)
        {npos->x - tx_bds.width / 2, npos->y - bck_bds->height * 0.18});
}

void init_reso_btn(global_t *glb)
{
    sfVector2f ratio = {8, 8};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;
    char *text = resolution_to_str(&glb->opts.resolution);

    button_create(glb, &glb->opts.ui.resolution,
        &ratio, "assets/btn/lwhite.png");
    button_set_text(&glb->opts.ui.resolution, glb->font, text);
    free(text);
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.save.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width * 0.2),
        bck_bds.top + bck_bds.height * 0.3};
    button_move(&glb->opts.ui.resolution, &new_pos);
    set_reso_tx(glb, &new_pos, &bck_bds);
}

void init_flscreen_checkbox(global_t *glb)
{
    sfVector2f ratio = {20, 11.5};
    sfFloatRect sp_size = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f pos;

    checkbox_create(&glb->opts.ui.fscr, &ratio, glb);
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.fscr.ckeckbox.sprite);
    pos = (sfVector2f){sp_size.left + sp_size.width / 2,
        sp_size.top + sp_size.height * 0.3};
    checkbox_text(glb->font, &glb->opts.ui.fscr, "FullScreen");
    checkbox_move(&glb->opts.ui.fscr, glb->win, &pos);
}
