/*
** EPITECH PROJECT, 2025
** button initialisation
** File description:
** button initialisation
*/

#include "my_world.h"

void button_sound_creation(global_t *glb, btn_t *btn)
{
    if (glb->opts.sound) {
        btn->buf_sound = NULL;
        btn->sound = NULL;
        btn->buf_sound = sfSoundBuffer_createFromFile("assets/sound/btn.mp3");
        if (!btn->buf_sound)
            return;
        btn->sound = sfSound_create();
        if (!btn->sound)
            return;
        sfSound_setBuffer(btn->sound, btn->buf_sound);
        sfSound_setVolume(btn->sound, glb->opts.volume);
    }
}

void button_create(global_t *glb, btn_t *btn,
    sfVector2f *ratio, const char *path)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);
    sfFloatRect sp_size = {0};

    load_spr(&btn->sprite, &btn->texture, path, &glb->rm);
    sp_size = sfSprite_getGlobalBounds(btn->sprite);
    sfSprite_setOrigin(btn->sprite, (sfVector2f)
        {sp_size.width / 2, sp_size.height / 2});
    btn->scale = (sfVector2f){(win_size.x / ratio->x) / sp_size.width,
        (win_size.y / ratio->y) / sp_size.height};
    sfSprite_setScale(btn->sprite, (sfVector2f){btn->scale.x, btn->scale.y});
    sfSprite_setPosition(btn->sprite,
        (sfVector2f){win_size.x / 2, win_size.y / 2});
    button_sound_creation(glb, btn);
}
