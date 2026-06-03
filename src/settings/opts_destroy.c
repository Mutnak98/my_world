/*
** EPITECH PROJECT, 2025
** settings destroy
** File description:
** settings destroy
*/

#include "my_world.h"

void delete_buttons(global_t *glb)
{
    button_delete(&glb->opts.ui.quit);
    button_delete(&glb->opts.ui.save);
    button_delete(&glb->opts.ui.resolution);
    button_delete(&glb->opts.ui.settings);
    button_delete(&glb->opts.ui.voldown);
    button_delete(&glb->opts.ui.volup);
}

int opts_destroy(global_t *glb)
{
    if (OP_BACK_SP(glb))
        sfSprite_destroy(OP_BACK_SP(glb));
    if (glb->opts.ui.reso_desc)
        sfText_destroy(glb->opts.ui.reso_desc);
    if (glb->opts.ui.vol_desc)
        sfText_destroy(glb->opts.ui.vol_desc);
    delete_buttons(glb);
    checkbox_delete(&glb->opts.ui.fscr);
    checkbox_delete(&glb->opts.ui.sound);
    checkbox_delete(&glb->opts.ui.vsync);
    memset(&glb->opts.ui, 0, sizeof(glb->opts.ui));
    return 1;
}
