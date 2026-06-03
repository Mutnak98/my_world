/*
** EPITECH PROJECT, 2025
** lower initialisiation
** File description:
** lower initialisiation
*/

#include "my_world.h"

void lower_btn_init(global_t *glb)
{
    sfVector2f ratio = {20, 11.25};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfVector2f pos = {(win_size.x / 20) * 1.5 + 20,
        win_size.y - win_size.y / 22.5 - 10};
    sfFloatRect icon_bds;

    load_spr(&glb->simu.ui.lower_icon_sp, &glb->simu.ui.lower_icon_tx,
        "assets/icons/lower.png", &glb->rm);
    button_create(glb, &glb->simu.ui.lower,
        &ratio, "assets/btn/main.png");
    icon_bds = sfSprite_getGlobalBounds(glb->simu.ui.lower_icon_sp);
    sfSprite_setOrigin(glb->simu.ui.lower_icon_sp, (sfVector2f)
        {icon_bds.width / 2, icon_bds.height / 2});
    sfSprite_setPosition(glb->simu.ui.lower_icon_sp, pos);
    sfSprite_setScale(glb->simu.ui.lower_icon_sp, (sfVector2f)
        {win_size.x / 25 / icon_bds.width, win_size.y / 14 / icon_bds.height});
    button_move(&glb->simu.ui.lower, &pos);
}
