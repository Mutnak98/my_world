/*
** EPITECH PROJECT, 2025
** free vertex
** File description:
** free vertex
*/

#include "my_simu.h"

void free_vertex_map(map_vertex_t *vrtx)
{
    if (vrtx->grass)
        sfVertexArray_clear(vrtx->grass);
    if (vrtx->water)
        sfVertexArray_clear(vrtx->water);
    if (vrtx->sand)
        sfVertexArray_clear(vrtx->sand);
}
