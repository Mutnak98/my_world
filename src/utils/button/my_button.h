/*
** EPITECH PROJECT, 2025
** my_button header
** File description:
** my_button header
*/

#ifndef _BTN_
    #define _BTN_
    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>

typedef struct global global_t;

typedef struct btn_s {
    sfSprite *sprite;
    sfTexture *texture;
    sfText *text;
    sfSound *sound;
    sfSoundBuffer *buf_sound;
    sfBool hovered;
    sfVector2f scale;
    int char_size;
} btn_t;

typedef struct checkbox_s {
    btn_t ckeckbox;
    btn_t status;
    sfText *desc;
} checkbox_t;

// BUTTON
void button_delete(btn_t *btn);
void button_create(global_t *glb, btn_t *btn,
    sfVector2f *ratio, const char *path);
void button_set_text(btn_t *btn, sfFont *font, const char *texte);
void button_draw(sfRenderWindow *win, btn_t *btn);
void button_move(btn_t *btn, sfVector2f *new_pos);
int button_event(sfEvent *event, sfRenderWindow *win, btn_t *btn);
void button_logic(btn_t *btn, sfRenderWindow *win);

// CHECKBOX
void checkbox_create(checkbox_t *box, sfVector2f *ratio,
    global_t *glb);
void checkbox_move(checkbox_t *box,
    sfRenderWindow *win, sfVector2f *pos);
void checkbox_text(sfFont *font, checkbox_t *box, char *desc);
void checkbox_draw(checkbox_t *box, sfRenderWindow *win, sfBool value);
void checkbox_delete(checkbox_t *box);
void checkbox_logic(checkbox_t *box, sfRenderWindow *win);
void checkbox_event(sfEvent *event, sfRenderWindow *win,
    checkbox_t *box, sfBool *value);

#endif
