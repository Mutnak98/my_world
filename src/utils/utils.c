/*
** EPITECH PROJECT, 2025
** utils
** File description:
** utils
*/

#include "my_world.h"

sfBool displayable(char **env)
{
    if (!env)
        return sfFalse;
    for (int i = 0; env[i]; i++)
        if (my_strncmp(env[i], "DISPLAY", 7) == 0)
            return sfTrue;
    write(2, "Error : Can't start the project inside this environment\n", 57);
    return sfFalse;
}
