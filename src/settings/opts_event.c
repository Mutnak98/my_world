/*
** EPITECH PROJECT, 2025
** settings event
** File description:
** settings event
*/

#include "my_world.h"

void sounds_event(sfEvent *event, global_t *glb)
{
    if (button_event(event, glb->win, &glb->opts.ui.volup)
        && glb->opts.volume < 100) {
        glb->opts.volume += 1;
        update_volume_tx(glb->opts.ui.vol_desc, glb->opts.volume);
    }
    if (button_event(event, glb->win, &glb->opts.ui.voldown)
        && glb->opts.volume > 0) {
        glb->opts.volume -= 1;
        update_volume_tx(glb->opts.ui.vol_desc, glb->opts.volume);
    }
}

int opts_event(sfEvent *event, global_t *glb)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(glb->win);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        sfRenderWindow_close(glb->win);
    if (button_event(event, glb->win, &glb->opts.ui.quit))
        glb->status_changed = STATE_MENU;
    if (button_event(event, glb->win, &glb->opts.ui.save)) {
        change_settings(glb);
        project_destroy(glb);
        project_init(glb, 0, NULL, NULL);
        main_loop(glb, event);
        return 1;
    }
    if (button_event(event, glb->win, &glb->opts.ui.resolution))
        btn_resoluion_evnt(glb);
    sounds_event(event, glb);
    checkbox_event(event, glb->win, &glb->opts.ui.fscr, &glb->opts.fscr);
    checkbox_event(event, glb->win, &glb->opts.ui.sound, &glb->opts.sound);
    checkbox_event(event, glb->win, &glb->opts.ui.vsync, &glb->opts.vsync);
    return 0;
}
