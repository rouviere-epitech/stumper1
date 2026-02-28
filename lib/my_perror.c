/*
** EPITECH PROJECT, 2025
** my_perror
** File description:
** Prints a string to stderr
*/
#include "my.h"

int my_perror(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (write(2, str[i], 1) < 0)
            return 84;
    }
    return 0;
}
