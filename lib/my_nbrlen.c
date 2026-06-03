/*
** EPITECH PROJECT, 2025
** nbr len
** File description:
** nbr len
*/

int my_nbrlen(int n)
{
    int i = 0;

    while (n) {
        n /= 10;
        i++;
    }
    return i;
}

int my_strnbrlen(char *strnbr)
{
    int i = 0;

    while (strnbr[i] && strnbr[i] >= '0' && strnbr[i] <= '9')
        i++;
    return i;
}
