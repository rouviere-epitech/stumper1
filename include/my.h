/*
** EPITECH PROJECT, 2026
** my.h
** File description:
** Include files for all the functions used
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <unistd.h>
    #include <sys/stat.h>
int my_isneg(int n);
int my_put_nbr(int nb);
int my_putchar(char c);
int my_putstr(char const *str);
int my_show_word_array(char *const *tab);
int my_str_to_int(char *str);
char *my_strcat(char *dest, char const *src);
int my_strcmp(char *s1, char *s2);
char *my_strcpy(char *dest, char const *src);
char *my_strdup(char *str);
int my_strlen(char const *str);
char *my_strncpy(char *dest, char const *src, int n);
void my_swap(int *a, int *b);
int my_perror(char const *str);
int my_getnbr(char const *str);
int flag_c_n(char *str, int nb);
int flag_q_v(char *str);
int flag_c(char *str, int nb);
char *open_file(char *str);
int print_line(char const *str, int nb);
#endif /* MY */
