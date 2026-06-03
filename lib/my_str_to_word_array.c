/*
** EPITECH PROJECT, 2025
** str to word
** File description:
** str to word
*/

#include "my_lib.h"

static int in_delim(char x, char *c)
{
    for (int i = 0; c[i]; i++)
        if (!x || x == c[i])
            return 1;
    return 0;
}

int amount_words(char const *str, char *delim)
{
    int str_len = my_strlen(str);
    int amount = 1;
    int was_delim = 1;

    for (int i = 0; str_len >= i; i++) {
        if ((in_delim(str[i], delim) && was_delim) || !str[i]) {
            amount++;
            was_delim = 0;
        } else {
            was_delim = 1;
        }
    }
    return amount;
}

void reset_values(char **my_words, int *wrd_pos, int *size_word)
{
    my_words[*wrd_pos][*size_word] = '\0';
    *size_word = 0;
    (*wrd_pos)++;
}

char **my_str_to_word_array(char const *str, char *delim)
{
    int size_word = 0;
    int wrd_pos = 0;
    int wrd_amount = amount_words(str, delim);
    char **my_words = malloc(sizeof(char *) * (wrd_amount + 1));
    int len = my_strlen(str);

    for (int i = 0; len >= i; i++) {
        if (!in_delim(str[i], delim)) {
            size_word++;
            continue;
        }
        if (size_word == 0)
            continue;
        my_words[wrd_pos] = malloc(sizeof(char) * (size_word + 1));
        my_strncpy(my_words[wrd_pos], str + i - size_word, size_word);
        reset_values(my_words, &wrd_pos, &size_word);
    }
    my_words[wrd_pos] = 0;
    return my_words;
}
