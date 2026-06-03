/*
** EPITECH PROJECT, 2025
** settings draw
** File description:
** settings draw
*/

#include "my_world.h"

int opts_draw(global_t *glb)
{
    sfRenderWindow_drawSprite(glb->win, OP_BACK_SP(glb), NULL);
    button_draw(glb->win, &glb->opts.ui.quit);
    button_draw(glb->win, &glb->opts.ui.save);
    button_draw(glb->win, &glb->opts.ui.resolution);
    button_draw(glb->win, &glb->opts.ui.settings);
    sfRenderWindow_drawText(glb->win, glb->opts.ui.reso_desc, NULL);
    button_draw(glb->win, &glb->opts.ui.volup);
    button_draw(glb->win, &glb->opts.ui.voldown);
    sfRenderWindow_drawText(glb->win, glb->opts.ui.vol_desc, NULL);
    checkbox_draw(&glb->opts.ui.fscr, glb->win, glb->opts.fscr);
    checkbox_draw(&glb->opts.ui.sound, glb->win, glb->opts.sound);
    checkbox_draw(&glb->opts.ui.vsync, glb->win, glb->opts.vsync);
    return 1;
}
