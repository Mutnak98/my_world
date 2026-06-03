/*
** EPITECH PROJECT, 2025
** creation name button / text + blink
** File description:
** creation name button / text + blink
*/

#include "my_world.h"

static void init_blink_text(global_t *glb)
{
    glb->creation.ui.blink = sfText_create();
    sfText_setFont(glb->creation.ui.blink, glb->font);
    sfText_setColor(glb->creation.ui.blink, BROWN);
}

static void create_desc(global_t *glb)
{
    sfText **text = &glb->creation.ui.name_desc;
    sfFloatRect input_bds;

    input_bds = sfSprite_getGlobalBounds(glb->creation.ui.name.sprite);
    *text = sfText_create();
    sfText_setString(*text, "World Name");
    sfText_setFont(*text, glb->font);
    sfText_setColor(*text, BROWN);
    sfText_setCharacterSize(*text, input_bds.height / 2);
    sfText_setPosition(*text, (sfVector2f)
        {input_bds.left, input_bds.top - input_bds.height});
}

static void create_error(global_t *glb)
{
    sfText **text = &glb->creation.ui.name_error;
    sfFloatRect input_bds;

    input_bds = sfSprite_getGlobalBounds(glb->creation.ui.name.sprite);
    *text = sfText_create();
    sfText_setString(*text, "Map already exist.");
    sfText_setFont(*text, glb->font);
    sfText_setColor(*text, RED);
    sfText_setCharacterSize(*text, input_bds.height / 2);
    sfText_setPosition(*text, (sfVector2f)
        {input_bds.left, input_bds.top + input_bds.height});
}

void init_name_btn(global_t *glb)
{
    sfVector2f ratio = {2, 20};
    sfFloatRect bck_bds = sfSprite_getGlobalBounds(CR_BACK_SP(glb));
    sfFloatRect btn_bds;
    sfVector2f new_pos;

    button_create(glb, &glb->creation.ui.name,
        &ratio, "assets/btn/textbox.png");
    btn_bds = sfSprite_getGlobalBounds(glb->creation.ui.name.sprite);
    new_pos = (sfVector2f){(bck_bds.left + (bck_bds.width / 2)),
        bck_bds.top + bck_bds.height * 0.2};
    button_set_text(&glb->creation.ui.name, glb->font, "");
    button_move(&glb->creation.ui.name, &new_pos);
    init_blink_text(glb);
    create_desc(glb);
    create_error(glb);
}
