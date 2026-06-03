/*
** EPITECH PROJECT, 2025
** glb logic
** File description:
** glb logic
*/

#include "my_world.h"

void apply_brush_map(global_t *glb)
{
    sfVector2i pixel = sfMouse_getPositionRenderWindow(glb->win);
    sfVector2f btn_pos =
        sfRenderWindow_mapPixelToCoords(glb->win, pixel, NULL);
    sfVector2i pos = {0};
    float strength = glb->simu.ui.strength.value * sfTime_asSeconds(glb->time);
    float clamp_strengh = strength > 0.05 ? 0.05 : strength;
    sfVector2f effect = {glb->simu.ui.range.real_value,
        clamp_strengh};
    brush_poses_t br_info;

    pos = find_close_point(glb->simu.map_pos,
        &glb->simu.map_size, &btn_pos);
    br_info = (brush_poses_t){glb->simu.map_size, pos, effect};
    if (glb->simu.brush == RAISE)
        raise_brush(glb->simu.map, &br_info);
    if (glb->simu.brush == LOWER)
        lower_brush(glb->simu.map, &br_info);
    if (glb->simu.brush == SMOOTH)
        smooth_brush(glb->simu.map, &br_info);
}

static void buttons_logic(global_t *glb)
{
    button_logic(&glb->simu.ui.menu, glb->win);
    button_logic(&glb->simu.ui.lower, glb->win);
    button_logic(&glb->simu.ui.raise, glb->win);
    button_logic(&glb->simu.ui.smooth, glb->win);
    button_logic(&glb->simu.ui.save, glb->win);
}

static void sliders_logic(global_t *glb)
{
    slider_logic(&glb->simu.ui.range, sfTrue);
    slider_logic(&glb->simu.ui.strength, sfFalse);
}

static void help_box_logic(global_t *glb)
{
    sfVector2i mouse_pos = sfMouse_getPositionRenderWindow(glb->win);
    sfFloatRect rct_bds;
    sfFloatRect txt_bds;

    if (glb->simu.ui.raise.hovered)
        sfText_setString(glb->simu.ui.help_text, "Raise Map Height");
    if (glb->simu.ui.lower.hovered)
        sfText_setString(glb->simu.ui.help_text, "Lower Map Height");
    if (glb->simu.ui.smooth.hovered)
        sfText_setString(glb->simu.ui.help_text, "Smooth Map");
    txt_bds = sfText_getGlobalBounds(glb->simu.ui.help_text);
    sfText_setOrigin(glb->simu.ui.help_text, (sfVector2f)
        {txt_bds.width / 2, txt_bds.height / 2});
    sfRectangleShape_setPosition(glb->simu.ui.help_box,
        (sfVector2f){mouse_pos.x, mouse_pos.y});
    rct_bds = sfRectangleShape_getGlobalBounds(glb->simu.ui.help_box);
    sfText_setPosition(glb->simu.ui.help_text, (sfVector2f)
        {rct_bds.left + rct_bds.width / 2, rct_bds.top + rct_bds.height / 2});
}

int simu_logic(global_t *glb)
{
    sfVector2u win_size = sfRenderWindow_getSize(glb->win);

    glb->time = sfClock_getElapsedTime(glb->clock);
    sfClock_restart(glb->clock);
    glb->total_time += sfTime_asSeconds(glb->time);
    free_vector_map(glb->simu.map_pos, &glb->simu.map_size);
    glb->simu.map_pos = create_2d_map(glb->simu.map, &glb->simu.cam,
        &win_size, &glb->simu.map_size);
    free_vertex_map(&glb->simu.vrtx);
    buttons_logic(glb);
    sliders_logic(glb);
    help_box_logic(glb);
    create_vertex_map(glb);
    if (!sfMouse_isButtonPressed(sfMouseLeft))
        return 1;
    if (!glb->simu.ui.button_pressed && !glb->simu.ui.range.dragging
        && !glb->simu.ui.strength.dragging)
        apply_brush_map(glb);
    return 1;
}

// LOGIC as to change to somthing like :
// HUGE OPTIMISATION
// int simu_logic(global_t *glb)
// {
//     sfVector2u win_size = sfRenderWindow_getSize(glb->win);
//     glb->time = sfClock_getElapsedTime(glb->clock);
//     sfClock_restart(glb->clock);
//     glb->total_time += sfTime_asSeconds(glb->time);

//     if (glb->simu.cam.changed || glb->brush.used (idk smthing like that)) {
//         free_vector_map(glb->simu.map_pos, &glb->simu.map_size);
//         glb->simu.map_pos = create_2d_map(glb->simu.map, &glb->simu.cam,
//             &win_size, &glb->simu.map_size);
//         free_vertex_map(&glb->simu.vrtx);
//         create_vertex_map(glb);
//         glb->simu.cam.changed = sfFalse;
//         glb->brush.used = sfFalse;
//     }
//     animate_water_vertex();
//Already got the function but it is for the moment include in create_vertex_map
//     button_logic(&glb->simu.ui.menu, glb->win);
//     return 1;
// }
