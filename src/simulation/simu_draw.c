/*
** EPITECH PROJECT, 2025
** glb draw
** File description:
** glb draw
*/

#include "my_world.h"

void draw_map(global_t *glb)
{
    sfRenderStates states = {
        .blendMode = sfBlendAlpha, .transform = sfTransform_Identity,
        .texture = glb->simu.water, .shader = NULL};

    sfRenderWindow_drawVertexArray(glb->win, glb->simu.vrtx.water, &states);
    states = (sfRenderStates)
    {.blendMode = sfBlendAlpha, .transform = sfTransform_Identity,
        .texture = glb->simu.sand, .shader = NULL};
    sfRenderWindow_drawVertexArray(glb->win, glb->simu.vrtx.sand, &states);
    states = (sfRenderStates)
    {.blendMode = sfBlendAlpha, .transform = sfTransform_Identity,
        .texture = glb->simu.grass, .shader = NULL};
    sfRenderWindow_drawVertexArray(glb->win, glb->simu.vrtx.grass, &states);
}

void draw_ui(global_t *glb)
{
    button_draw(glb->win, &glb->simu.ui.title);
    button_draw(glb->win, &glb->simu.ui.menu);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.menu_icon_sp, NULL);
    button_draw(glb->win, &glb->simu.ui.save);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.save_icon_sp, NULL);
    button_draw(glb->win, &glb->simu.ui.lower);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.lower_icon_sp, NULL);
    button_draw(glb->win, &glb->simu.ui.raise);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.raise_icon_sp, NULL);
    button_draw(glb->win, &glb->simu.ui.smooth);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.smooth_icon_sp, NULL);
    slider_draw(glb->win, &glb->simu.ui.strength);
    slider_draw(glb->win, &glb->simu.ui.range);
    sfRenderWindow_drawSprite(glb->win, glb->simu.ui.select_sp, NULL);
}

void draw_help_box(global_t *glb)
{
    if (glb->simu.ui.raise.hovered || glb->simu.ui.lower.hovered
        || glb->simu.ui.smooth.hovered) {
        sfRenderWindow_drawRectangleShape(glb->win,
            glb->simu.ui.help_box, NULL);
        sfRenderWindow_drawText(glb->win, glb->simu.ui.help_text, NULL);
    }
}

int simu_draw(global_t *glb)
{
    draw_map(glb);
    draw_ui(glb);
    draw_help_box(glb);
    return 1;
}
