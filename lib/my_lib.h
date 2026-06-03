/*
** EPITECH PROJECT, 2025
** my_lib header
** File description:
** my_lib header
*/

#ifndef MY_LIB_
    #define MY_LIB_
    #include <stdio.h>
    #include <stdlib.h>
    #include <stdint.h>
    #include <unistd.h>
    #include <limits.h>
    #include <math.h>
    #include "my_printf.h"

int my_strlen(char const *src);
void my_free_tab(void **p, size_t size);
void my_free(void **p);
int my_atoi(const char *nptr);
int my_atoi_pf(const char *nptr, int *nlen);
int my_putstr(char const *str);
int my_strcmp(char const *s1, char const *s2);
int my_iscapital(const char str);
int my_isdigit(int c);
int my_putchar(char c);
int my_strnbrlen(char *strnbr);
char *my_strcat(char *dest, char const *src);
char *my_strmerge(char const *src1, char const *src2);
int my_nbrlen(int n);
int my_isspace(int c);
int my_strncmp(char const *s1, char const *s2, int n);
long double my_compute_power_rec(int nb, int p);
void *my_memcpy(void *dest, const void *src, size_t n);
void *my_realloc(void *ptr, size_t new_size);
char *my_strupcase(char *str);
char *my_strcpy(char *dest, char const *src);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strdup(char const *src);
char *my_strndup(char const *src, int n);
int my_strtokn(char **dest, char const *line, char const *delim, int n);
char *my_imtoa(intmax_t value, int base);
char *my_uimtoa(uintmax_t uval, int base);
char *my_imtoa_float(long double number, int length);
char **my_str_to_word_array(char const *str, char *delim);
int my_printf(const char *restrict format, ...);

#endif
