/*
** EPITECH PROJECT, 2025
** Helper -h and verify args
** File description:
** Helper -h and verify args
*/

#include "my_world.h"

int helper(void)
{
    my_putstr("My_World\n");
    my_putstr("USAGE\n\t./my_world\n");
    my_putstr("DESCRIPTION\n");
    my_putstr("\tMy_World is a terrain simulation where you can modify\n");
    my_putstr("\tthe world using different brushes (raise, lower, smooth).\n");
    my_putstr("\tYou can save your world and adjust camera settings.\n");
    my_putstr("CONTROLS\n");
    my_putstr("\tMouse Left Click\tApply brush\n");
    my_putstr("\tScroll Up/Down\t\tZoom / Dezoom\n");
    my_putstr("\tQ / D\t\t\tRotate camera on X axis\n");
    my_putstr("\tZ / S\t\t\tRotate camera on Y axis\n");
    my_putstr("FEATURES\n");
    my_putstr("\t- Raise terrain\n");
    my_putstr("\t- Lower terrain\n");
    my_putstr("\t- Smooth terrain\n");
    my_putstr("\t- Save world\n");
    my_putstr("\t- Settings menu\n");
    my_putstr("OPTIONS\n");
    my_putstr("\t-h\t\tDisplay this help message and exit.\n");
    return 1;
}
