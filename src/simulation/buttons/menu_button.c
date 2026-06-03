/*
** EPITECH PROJECT, 2025
** buttons menu initialisiation
** File description:
** buttons menu initialisiation
*/

#include "my_world.h"

// X : win_size.x - (win_size.x / 20) + (win_size.x / 20 / 2) - 10
// Y : (win_size.y / 11.25) - (win_size.y / 11.25) / 2 + 10
void menu_button_init(global_t *glb)
{
    sfVector2f ratio = {20, 11.25};
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfVector2f pos = {(39 * win_size.x) / 40 - 10,
        win_size.y / 22.5 + 10};
    sfFloatRect icon_bds;

    load_spr(&glb->simu.ui.menu_icon_sp, &glb->simu.ui.menu_icon_tx,
        "assets/icons/menu.png", &glb->rm);
    button_create(glb, &glb->simu.ui.menu,
        &ratio, "assets/btn/main.png");
    icon_bds = sfSprite_getGlobalBounds(glb->simu.ui.menu_icon_sp);
    sfSprite_setOrigin(glb->simu.ui.menu_icon_sp, (sfVector2f)
        {icon_bds.width / 2, icon_bds.height / 2});
    sfSprite_setPosition(glb->simu.ui.menu_icon_sp, pos);
    sfSprite_setScale(glb->simu.ui.menu_icon_sp, (sfVector2f)
        {win_size.x / 25 / icon_bds.width, win_size.y / 14 / icon_bds.height});
    button_move(&glb->simu.ui.menu, &pos);
}
