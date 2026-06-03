/*
** EPITECH PROJECT, 2025
** save buttons
** File description:
** save buttons
*/

#include "my_world.h"

void init_save_btn(global_t *glb)
{
    sfVector2f ratio = {16, 14};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(OP_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->opts.ui.save,
        &ratio, "assets/btn/save.png");
    btn_bds = sfSprite_getGlobalBounds(glb->opts.ui.save.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top + bck_bds.height - btn_bds.height};
    button_set_text(&glb->opts.ui.save, glb->font, "Save");
    sfText_setColor(glb->opts.ui.save.text, sfWhite);
    button_move(&glb->opts.ui.save, &new_pos);
}
