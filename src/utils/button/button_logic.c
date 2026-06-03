/*
** EPITECH PROJECT, 2025
** button logic
** File description:
** button logic
*/

#include "my_button.h"

static float lerp(float start, float end, float f)
{
    return start + f * (end - start);
}

void lerp_animation_hover(btn_t *btn)
{
    sfFloatRect btn_s = sfSprite_getGlobalBounds(btn->sprite);
    sfVector2f new_scale = (sfVector2f){btn->scale.x * 1.2,
        btn->scale.y * 1.1};
    sfVector2f current_scale = sfSprite_getScale(btn->sprite);
    float x = lerp(current_scale.x, new_scale.x, 0.1);
    float y = lerp(current_scale.y, new_scale.y, 0.1);

    sfSprite_setScale(btn->sprite, (sfVector2f){x, y});
}

void lerp_animation_unhover(btn_t *btn)
{
    sfFloatRect btn_s = sfSprite_getGlobalBounds(btn->sprite);
    sfVector2f current_scale = sfSprite_getScale(btn->sprite);
    float x = lerp(current_scale.x, btn->scale.x, 0.1);
    float y = lerp(current_scale.y, btn->scale.y, 0.1);

    sfSprite_setScale(btn->sprite, (sfVector2f){x, y});
}

void lerp_text_hover(btn_t *btn)
{
    sfVector2f scale = sfText_getScale(btn->text);
    float c = lerp(scale.x, 1.2, 0.1);

    sfText_setScale(btn->text, (sfVector2f){c, c});
}

void lerp_text_unhover(btn_t *btn)
{
    sfVector2f scale = sfText_getScale(btn->text);
    float c = lerp(scale.x, 1, 0.1);

    sfText_setScale(btn->text, (sfVector2f){c, c});
}

void button_logic(btn_t *btn, sfRenderWindow *win)
{
    sfVector2i mouse = sfMouse_getPositionRenderWindow(win);
    sfFloatRect btn_bounds = sfSprite_getGlobalBounds(btn->sprite);

    btn->hovered = sfFloatRect_contains(&btn_bounds, mouse.x, mouse.y);
    if (btn->hovered) {
        lerp_animation_hover(btn);
        if (btn->text)
            lerp_text_hover(btn);
    } else {
        lerp_animation_unhover(btn);
        if (btn->text)
            lerp_text_unhover(btn);
    }
}
