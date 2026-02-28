/*
** EPITECH PROJECT, 2026
** Head
** File description:
** Print according to number line.
*/
#include "my.h"

int print_line(char const *str, int nb)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (my_putchar(str[i]) != 0)
            return 84;
        if (str[i] == '\n')
            count++;
        if (count >= nb)
            break;
    }
    return 0;
}
