/*
** EPITECH PROJECT, 2025
** menu initialisation
** File description:
** menu initialisation
*/

#include "my_world.h"

static void create_buttons(global_t *glb)
{
    sfVector2f ratio = {5, 8};

    button_create(glb, &glb->menu.create,
        &ratio, "assets/btn/main.png");
    button_create(glb, &glb->menu.load,
        &ratio, "assets/btn/main.png");
    button_create(glb, &glb->menu.setting,
        &ratio, "assets/btn/main.png");
    button_create(glb, &glb->menu.quit,
        &ratio, "assets/btn/main.png");
}

void text_buttons(global_t *glb)
{
    button_set_text(&glb->menu.create, glb->font, "Create Map");
    button_set_text(&glb->menu.load, glb->font, "Load Map");
    button_set_text(&glb->menu.setting, glb->font, "Settings");
    button_set_text(&glb->menu.quit, glb->font, "Quit");
}

void move_buttons(global_t *glb)
{
    sfVector2f new_pos = sfSprite_getPosition(glb->menu.create.sprite);
    sfVector2u win_s = sfRenderWindow_getSize(glb->win);

    new_pos.y -= (float)win_s.y / 5 / 2;
    new_pos.y -= (float)win_s.y / 5;
    button_move(&glb->menu.create, &new_pos);
    new_pos.y += (float)win_s.y / 5;
    button_move(&glb->menu.load, &new_pos);
    new_pos.y += (float)win_s.y / 5;
    button_move(&glb->menu.setting, &new_pos);
    new_pos.y += (float)win_s.y / 5;
    button_move(&glb->menu.quit, &new_pos);
}

int menu_init(global_t *glb)
{
    glb->status = glb->status_changed;
    if (glb->clock == NULL)
        glb->clock = sfClock_create();
    create_buttons(glb);
    text_buttons(glb);
    move_buttons(glb);
    return 1;
}
