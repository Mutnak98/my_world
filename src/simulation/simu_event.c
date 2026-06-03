/*
** EPITECH PROJECT, 2025
** glb event
** File description:
** glb event
*/

#include "my_world.h"

static void put_selected(global_t *glb, sfSprite *sp)
{
    sfFloatRect slc_bds = sfSprite_getGlobalBounds(glb->simu.ui.select_sp);
    sfFloatRect btn_bds = sfSprite_getGlobalBounds(sp);

    sfSprite_setPosition(glb->simu.ui.select_sp, (sfVector2f)
        {btn_bds.left + btn_bds.width / 2, btn_bds.top + btn_bds.height / 2});
}

static int buttons_event(sfEvent *event, global_t *glb)
{
    if (button_event(event, glb->win, &glb->simu.ui.menu)) {
        glb->status_changed = STATE_MENU;
        return 1;
    }
    if (button_event(event, glb->win, &glb->simu.ui.raise)) {
        glb->simu.brush = RAISE;
        put_selected(glb, glb->simu.ui.raise.sprite);
        return 1;
    }
    if (button_event(event, glb->win, &glb->simu.ui.lower)) {
        glb->simu.brush = LOWER;
        put_selected(glb, glb->simu.ui.lower.sprite);
        return 1;
    }
    if (button_event(event, glb->win, &glb->simu.ui.smooth)) {
        put_selected(glb, glb->simu.ui.smooth.sprite);
        glb->simu.brush = SMOOTH;
        return 1;
    }
    return 0;
}

static void cam_movement(global_t *glb, sfEvent *event)
{
    if (event->type == sfEvtMouseWheelScrolled)
        glb->simu.cam.zoom += event->mouseWheelScroll.delta
            * 10 * sfTime_asSeconds(glb->time);
    if (glb->simu.cam.zoom < 1)
        glb->simu.cam.zoom = 1;
    if (sfKeyboard_isKeyPressed(sfKeyUp))
        glb->simu.cam.rota_y += 50 * sfTime_asSeconds(glb->time);
    if (sfKeyboard_isKeyPressed(sfKeyDown))
        glb->simu.cam.rota_y -= 50 * sfTime_asSeconds(glb->time);
    if (glb->simu.cam.rota_y < 5)
        glb->simu.cam.rota_y = 5;
    if (glb->simu.cam.rota_y > 70)
        glb->simu.cam.rota_y = 70;
    if (sfKeyboard_isKeyPressed(sfKeyRight))
        glb->simu.cam.rota_x -= 50 * sfTime_asSeconds(glb->time);
    if (sfKeyboard_isKeyPressed(sfKeyLeft))
        glb->simu.cam.rota_x += 50 * sfTime_asSeconds(glb->time);
}

static int sliders_event(sfEvent *event, global_t *glb)
{
    slider_event(event, &glb->simu.ui.range);
    slider_event(event, &glb->simu.ui.strength);
    if (glb->simu.ui.range.dragging || glb->simu.ui.strength.dragging)
        return 1;
    return 0;
}

int simu_event(sfEvent *event, global_t *glb)
{
    if (event->type == sfEvtClosed)
        sfRenderWindow_close(glb->win);
    if (event->type == sfEvtKeyPressed && event->key.code == sfKeyEscape)
        sfRenderWindow_close(glb->win);
    cam_movement(glb, event);
    glb->simu.ui.button_pressed = 0;
    if (buttons_event(event, glb))
        glb->simu.ui.button_pressed = 1;
    sliders_event(event, glb);
    if (button_event(event, glb->win, &glb->simu.ui.save))
        save_btn_event(glb);
    if (sfKeyboard_isKeyPressed(sfKeyA))
        glb->simu.brush = RAISE;
    if (sfKeyboard_isKeyPressed(sfKeyZ))
        glb->simu.brush = LOWER;
    if (sfKeyboard_isKeyPressed(sfKeyE))
        glb->simu.brush = SMOOTH;
    return 0;
}
