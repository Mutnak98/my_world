/*
** EPITECH PROJECT, 2025
** my_free.c
** File description:
** my_free.c
*/

#include <stdlib.h>

void my_free_tab(void **p, size_t size)
{
    if (!p)
        return;
    for (size_t i = 0; i < size; i++)
        free(p[i]);
    free(p);
}

void my_free(void **p)
{
    if (*p)
        free(*p);
    *p = NULL;
}
