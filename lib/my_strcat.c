/*
** EPITECH PROJECT, 2025
** my_strcat
** File description:
** concat string
*/

#include "my_lib.h"

char *my_strcat(char *dest, char const *src)
{
    int len_dest = my_strlen(dest);

    for (int i = 0; src[i] != '\0'; i++) {
        dest[len_dest + i] = src[i];
        dest[len_dest + i + 1] = '\0';
    }
    return dest;
}
