/*
** EPITECH PROJECT, 2025
** resolution to str
** File description:
** resolution to str
*/

#include "my_settings.h"

char *resolution_to_str(sfVector2i *resolution)
{
    char *tmp1 = my_imtoa(resolution->x, 10);
    char *tmp2 = my_imtoa(resolution->y, 10);
    char *result = malloc(my_strlen(tmp1) + my_strlen(tmp2) + 8);

    result[0] = '\0';
    my_strcat(result, "x :");
    my_strcat(result, tmp1);
    my_strcat(result, "\ny :");
    my_strcat(result, tmp2);
    free(tmp1);
    free(tmp2);
    return result;
}
