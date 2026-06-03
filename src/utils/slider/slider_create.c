/*
** EPITECH PROJECT, 2025
** slider initialisation
** File description:
** slider initialisation
*/

#include "my_world.h"
#include "my_slider.h"

void slider_origin(slider_t *slider)
{
    sfFloatRect sp_size;

    sp_size = sfSprite_getGlobalBounds(slider->trackbar_sp);
    sfSprite_setOrigin(slider->trackbar_sp, (sfVector2f)
        {sp_size.width / 2, sp_size.height / 2});
    sp_size = sfSprite_getGlobalBounds(slider->thumb_sp);
    sfSprite_setOrigin(slider->thumb_sp, (sfVector2f)
        {sp_size.width / 2, sp_size.height / 2});
}

void slider_scale(slider_t *slider, sfVector2f *ratio, sfVector2u *win_size)
{
    sfFloatRect size_thumb = sfSprite_getGlobalBounds(slider->thumb_sp);
    sfFloatRect size_trkbar = sfSprite_getGlobalBounds(slider->trackbar_sp);
    sfVector2f scale;

    scale = (sfVector2f){(win_size->x / ratio->x) / size_trkbar.width,
        (win_size->y / ratio->y) / size_trkbar.height};
    sfSprite_setScale(slider->trackbar_sp, scale);
    size_trkbar = sfSprite_getGlobalBounds(slider->trackbar_sp);
    scale = (sfVector2f){size_trkbar.width / 20 / size_thumb.width,
        size_trkbar.height * 1.2 / size_thumb.height};
    sfSprite_setScale(slider->thumb_sp, scale);
}

void value_text(global_t *glb, slider_t *slider)
{
    sfFloatRect tkb_bds = sfSprite_getGlobalBounds(slider->trackbar_sp);
    sfFloatRect tx_bds;

    slider->val_text = sfText_create();
    sfText_setFont(slider->val_text, glb->font);
    sfText_setCharacterSize(slider->val_text, tkb_bds.height / 1.8);
    tx_bds = sfText_getGlobalBounds(slider->val_text);
    sfText_setOrigin(slider->val_text, (sfVector2f)
        {tx_bds.width / 2, tx_bds.height / 2});
    sfText_setPosition(slider->val_text, (sfVector2f)
        {tkb_bds.left + tkb_bds.width + 30, tkb_bds.top});
    sfText_setColor(slider->val_text, BROWN);
    sfText_setString(slider->val_text, "Not Set");
    slider->value = 0.5;
}

void slider_create(global_t *glb, slider_t *slider,
    sfVector2f *ratio)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);

    slider->len = 1;
    load_spr(&slider->trackbar_sp, &slider->trackbar_tx,
        "assets/slider/trackbar.png", &glb->rm);
    load_spr(&slider->thumb_sp, &slider->thumb_tx,
        "assets/slider/thumb.png", &glb->rm);
    slider_origin(slider);
    slider_scale(slider, ratio, &win_size);
    value_text(glb, slider);
}
