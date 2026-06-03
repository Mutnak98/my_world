/*
** EPITECH PROJECT, 2025
** my_strcatoc
** File description:
** put a string
*/

#include "my_lib.h"

char *my_strmerge(char const *src1, char const *src2)
{
    int mrg_size = my_strlen(src1) + my_strlen(src2);
    char *new = malloc(sizeof(char) * (mrg_size + 1));

    if (!new)
        return NULL;
    my_strcpy(new, src1);
    my_strcat(new, src2);
    new[mrg_size] = '\0';
    return new;
}
