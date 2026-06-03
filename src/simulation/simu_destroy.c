/*
** EPITECH PROJECT, 2025
** glb destroy
** File description:
** glb destroy
*/

#include "my_world.h"

static void delete_buttons(global_t *glb)
{
    button_delete(&glb->simu.ui.save);
    button_delete(&glb->simu.ui.menu);
    button_delete(&glb->simu.ui.title);
    button_delete(&glb->simu.ui.lower);
    button_delete(&glb->simu.ui.raise);
    button_delete(&glb->simu.ui.smooth);
    if (glb->simu.ui.save_icon_sp)
        sfSprite_destroy(glb->simu.ui.save_icon_sp);
    if (glb->simu.ui.lower_icon_sp)
        sfSprite_destroy(glb->simu.ui.lower_icon_sp);
    if (glb->simu.ui.raise_icon_sp)
        sfSprite_destroy(glb->simu.ui.raise_icon_sp);
    if (glb->simu.ui.menu_icon_sp)
        sfSprite_destroy(glb->simu.ui.menu_icon_sp);
    if (glb->simu.ui.smooth_icon_sp)
        sfSprite_destroy(glb->simu.ui.smooth_icon_sp);
    if (glb->simu.ui.select_sp)
        sfSprite_destroy(glb->simu.ui.select_sp);
}

static void delete_helpbox(global_t *glb)
{
    if (glb->simu.ui.help_box)
        sfRectangleShape_destroy(glb->simu.ui.help_box);
    if (glb->simu.ui.help_text)
        sfText_destroy(glb->simu.ui.help_text);
}

int simu_destroy(global_t *glb)
{
    free_vertex_map(&glb->simu.vrtx);
    free_float_map(glb->simu.map, &glb->simu.map_size);
    free_vector_map(glb->simu.map_pos, &glb->simu.map_size);
    sfVertexArray_destroy(glb->simu.vrtx.grass);
    sfVertexArray_destroy(glb->simu.vrtx.water);
    sfVertexArray_destroy(glb->simu.vrtx.sand);
    sfTexture_destroy(glb->simu.grass);
    sfTexture_destroy(glb->simu.water);
    sfTexture_destroy(glb->simu.sand);
    slider_delete(&glb->simu.ui.range);
    slider_delete(&glb->simu.ui.strength);
    delete_helpbox(glb);
    delete_buttons(glb);
    if (glb->simu.name)
        my_free((void **)&glb->simu.name);
    memset(&glb->simu, 0, sizeof(glb->simu));
    return 1;
}
