/*
** EPITECH PROJECT, 2025
** volume buttons
** File description:
** volume buttons
*/

#include "my_world.h"

void update_volume_tx(sfText *vol_tx, int new_vol)
{
    char buffer[12];
    char *num_str = my_imtoa(new_vol, 10);

    my_strcpy(buffer, "Volume : ");
    my_strcat(buffer, num_str);
    sfText_setString(vol_tx, buffer);
    free(num_str);
}

static void set_volume_tx(global_t *glb, sfVector2f *npos, sfFloatRect *bck_bds)
{
    sfFloatRect tx_bds;

    glb->opts.ui.vol_desc = sfText_create();
    sfText_setFont(glb->opts.ui.vol_desc, glb->font);
    update_volume_tx(glb->opts.ui.vol_desc, glb->opts.volume);
    sfText_setCharacterSize(glb->opts.ui.vol_desc,
        (int)(glb->opts.ui.resolution.char_size));
    sfText_setColor(glb->opts.ui.vol_desc, sfBlack);
    tx_bds = sfText_getGlobalBounds(glb->opts.ui.vol_desc);
    sfText_setPosition(glb->opts.ui.vol_desc, (sfVector2f)
        {npos->x - tx_bds.width / 2 + bck_bds->width * 0.05,
            npos->y - bck_bds->height * 0.18});
}

void init_volum_btns(global_t *glb)
{
    sfVector2f ratio = {20, 11.5};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->opts.ui.volup,
        &ratio, "assets/btn/lwhite.png");
    button_create(glb, &glb->opts.ui.voldown,
        &ratio, "assets/btn/lwhite.png");
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.save.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width * 0.15),
        bck_bds.top + bck_bds.height * 0.7};
    button_move(&glb->opts.ui.volup, &new_pos);
    set_volume_tx(glb, &new_pos, &bck_bds);
    new_pos.x += bck_bds.width * 0.1;
    button_move(&glb->opts.ui.voldown, &new_pos);
    button_set_text(&glb->opts.ui.volup, glb->font, "+");
    button_set_text(&glb->opts.ui.voldown, glb->font, "-");
}

void init_sound_checkbox(global_t *glb)
{
    sfVector2f ratio = {20, 11.5};
    sfFloatRect sp_size = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f pos;

    checkbox_create(&glb->opts.ui.sound, &ratio, glb);
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.sound.ckeckbox.sprite);
    pos = (sfVector2f){sp_size.left + sp_size.width / 2,
        sp_size.top + sp_size.height * 0.7};
    checkbox_text(glb->font, &glb->opts.ui.sound, "Sound");
    checkbox_move(&glb->opts.ui.sound, glb->win, &pos);
}
