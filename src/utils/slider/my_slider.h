/*
** EPITECH PROJECT, 2025
** my slider header
** File description:
** my slider header
*/

#ifndef _SLIDER_
    #define _SLIDER_
    #include <SFML/Graphics.h>

typedef struct global global_t;

typedef struct slider_s {
    sfSprite *trackbar_sp;
    sfTexture *trackbar_tx;
    sfSprite *thumb_sp;
    sfTexture *thumb_tx;
    sfText *desc;
    sfText *val_text;
    float value;
    sfBool dragging;
    float start;
    float len;
    float real_value;
} slider_t;

void slider_move(sfVector2f *pos, slider_t *slider);
void slider_create(global_t *glb, slider_t *slider,
    sfVector2f *ratio);
void slider_draw(sfRenderWindow *win, slider_t *slider);
void slider_event(sfEvent *event, slider_t *slider);
void slider_logic(slider_t *slider, sfBool round);
void slider_delete(slider_t *slider);
void slider_set_gap(slider_t *slider, float start, float len, float deflt);
void slider_set_desc(slider_t *slider, sfFont *font, const char *desc);

#endif
