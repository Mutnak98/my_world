/*
** EPITECH PROJECT, 2025
** realloc
** File description:
** my realloc
*/

#include "my_lib.h"

void *my_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char *d = (unsigned char *)dest;
    unsigned char *s = (unsigned char *)src;

    for (size_t i = 0; i < n; i++){
        d[i] = s[i];
        d[i + 1] = 0;
    }
    return dest;
}

void *my_realloc(void *ptr, size_t new_size)
{
    void *new_ptr = malloc(new_size);

    my_memcpy(new_ptr, ptr, new_size);
    free(ptr);
    return new_ptr;
}
