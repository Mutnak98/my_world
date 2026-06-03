/*
** EPITECH PROJECT, 2025
** button set text
** File description:
** button set text
*/

#include "my_button.h"

void scale_text(btn_t *btn)
{
    sfFloatRect btn_size = sfSprite_getGlobalBounds(btn->sprite);
    sfFloatRect text_bounds;
    int char_size = btn_size.height / 1.5;

    sfText_setCharacterSize(btn->text, char_size);
    text_bounds = sfText_getLocalBounds(btn->text);
    while (btn_size.height / 1.8 < text_bounds.height ||
        btn_size.width / 1.8 < text_bounds.width) {
        char_size--;
        sfText_setCharacterSize(btn->text, char_size);
        text_bounds = sfText_getLocalBounds(btn->text);
    }
    btn->char_size = char_size;
}

void button_set_text(btn_t *btn, sfFont *font, const char *texte)
{
    sfFloatRect btn_size = sfSprite_getGlobalBounds(btn->sprite);
    sfFloatRect text_bounds;

    if (!btn->text)
        btn->text = sfText_create();
    if (!btn->text)
        return;
    sfText_setFont(btn->text, font);
    sfText_setString(btn->text, texte);
    scale_text(btn);
    text_bounds = sfText_getLocalBounds(btn->text);
    sfText_setOrigin(btn->text, (sfVector2f)
        {text_bounds.left + text_bounds.width / 2.0f,
            text_bounds.top + text_bounds.height / 2.0f});
    sfText_setPosition(btn->text, (sfVector2f)
        {btn_size.left + btn_size.width / 2.0f,
            btn_size.top + btn_size.height / 2.0f});
    sfText_setColor(btn->text, sfBlack);
}
