/*
** EPITECH PROJECT, 2025
** loader initialisation
** File description:
** loader initialisation
*/

#include "my_world.h"

static void init_close_btn(global_t *glb)
{
    sfVector2f ratio = {18, 10};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->loader.ui.quit,
        &ratio, "assets/btn/close.png");
    btn_bds = sfSprite_getGlobalBounds(glb->loader.ui.quit.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width),
        bck_bds.top};
    button_set_text(&glb->loader.ui.quit, glb->font, "X");
    sfText_setColor(glb->loader.ui.quit.text, sfWhite);
    button_move(&glb->loader.ui.quit, &new_pos);
}

static void init_back(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfFloatRect sp_size;

    load_spr(&LD_BACK_SP(glb), &LD_BACK_TX(glb), "assets/back.png", &glb->rm);
    sp_size = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfSprite_setScale(LD_BACK_SP(glb), (sfVector2f)
        {win_size.x / 1.5 / sp_size.width, win_size.y / 1.5 / sp_size.height});
    sp_size = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfSprite_setPosition(LD_BACK_SP(glb), (sfVector2f)
        {(win_size.x - sp_size.width) / 2, (win_size.y - sp_size.height) / 2});
}

static void init_title_btn(global_t *glb)
{
    sfVector2f ratio = {4, 12};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->loader.ui.title,
        &ratio, "assets/btn/lblue.png");
    button_set_text(&glb->loader.ui.title, glb->font, "Map loader");
    btn_bds = sfSprite_getGlobalBounds(glb->loader.ui.title.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top};
    sfText_setColor(glb->loader.ui.title.text, sfWhite);
    button_move(&glb->loader.ui.title, &new_pos);
}

static void init_create_btn(global_t *glb)
{
    sfVector2f ratio = {16, 14};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->loader.ui.load,
        &ratio, "assets/btn/save.png");
    btn_bds = sfSprite_getGlobalBounds(glb->loader.ui.load.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width / 2 - btn_bds.width),
        bck_bds.top + bck_bds.height - btn_bds.height};
    button_set_text(&glb->loader.ui.load, glb->font, "Load");
    sfText_setColor(glb->loader.ui.load.text, sfWhite);
    button_move(&glb->loader.ui.load, &new_pos);
}

static void init_delete_btn(global_t *glb)
{
    sfVector2f ratio = {16, 14};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->loader.ui.delete,
        &ratio, "assets/btn/close.png");
    btn_bds = sfSprite_getGlobalBounds(glb->loader.ui.delete.sprite);
    new_pos = (sfVector2f){(bck_bds.left + bck_bds.width / 2 + btn_bds.width),
        bck_bds.top + bck_bds.height - btn_bds.height};
    button_set_text(&glb->loader.ui.delete, glb->font, "Delete");
    sfText_setColor(glb->loader.ui.delete.text, sfWhite);
    button_move(&glb->loader.ui.delete, &new_pos);
}

static void init_blink_text(global_t *glb)
{
    glb->loader.ui.blink = sfText_create();
    sfText_setFont(glb->loader.ui.blink, glb->font);
    sfText_setColor(glb->loader.ui.blink, BROWN);
}

static void create_desc(global_t *glb)
{
    sfText **text = &glb->loader.ui.name_desc;
    sfFloatRect input_bds;

    input_bds = sfSprite_getGlobalBounds(glb->loader.ui.name.sprite);
    *text = sfText_create();
    sfText_setString(*text, "World Name");
    sfText_setFont(*text, glb->font);
    sfText_setColor(*text, BROWN);
    sfText_setCharacterSize(*text, input_bds.height / 2);
    sfText_setPosition(*text, (sfVector2f)
        {input_bds.left, input_bds.top - input_bds.height});
}

static void init_nameld_btn(global_t *glb)
{
    sfVector2f ratio = {2, 20};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(LD_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->loader.ui.name,
        &ratio, "assets/btn/textbox.png");
    btn_bds = sfSprite_getGlobalBounds(glb->loader.ui.name.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top + bck_bds.height * 0.2};
    button_set_text(&glb->loader.ui.name, glb->font, "");
    button_move(&glb->loader.ui.name, &new_pos);
    init_blink_text(glb);
    create_desc(glb);
}

int loader_init(global_t *glb)
{
    glb->status = glb->status_changed;
    if (glb->clock == NULL)
        glb->clock = sfClock_create();
    init_back(glb);
    init_close_btn(glb);
    init_title_btn(glb);
    init_create_btn(glb);
    init_delete_btn(glb);
    init_nameld_btn(glb);
    return 1;
}
