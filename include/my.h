/*
** EPITECH PROJECT, 2026
** Head
** File description:
** Include files for all the functions used.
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
typedef struct head_s {
    int print_mode;
    int display_mode;
    int file_number;
    int nb;
} head_t;
int my_put_nbr(int nb);
int my_putchar(char c);
int my_putstr(char const *str);
int my_strcmp(char *s1, char *s2);
int my_strlen(char const *str);
int my_getnbr(char const *str);
int handle_flag(char *str, char *next, head_t *head);
int flag_c(char *str, int nb);
char *open_file(char *str);
int print_line(char const *str, int nb);
#endif /* MY */
