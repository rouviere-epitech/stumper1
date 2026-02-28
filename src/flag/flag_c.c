/*
** EPITECH PROJECT, 2026
** Head
** File description:
** Print characters.
*/

#include "my.h"

int flag_c(char *str, int nb)
{
    int count = 0;
    
    for (int i = 0; str[i] != '\0' || count >= nb; i++) {
        if (my_putchar(str[i]) != 0)
            return 84;
        count++;
    }
    return 0;
}
