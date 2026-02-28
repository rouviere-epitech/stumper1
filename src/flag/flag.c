/*
** EPITECH PROJECT, 2026
** HEAD
** File description:
** Handle flags.
*/

#include "my.h"

int handle_flag(char *str, char *next, head_t *head)
{
    if (!str || !next)
        return 1;
    if (my_strcmp(str, "-c") == 0 || my_strcmp(str, "--bytes") == 0) {
        head->print_mode = 1;
        head->nb = my_getnbr(next);
    }
    if (my_strcmp(str, "-n") == 0 || my_strcmp(str, "--lines") == 0) {
        head->print_mode = 3;
        head->nb = my_getnbr(next);
    }
    if (my_strcmp(str, "-q") == 0 || my_strcmp(str, "--quiet") == 0 ||
        my_strcmp(str, "--silent") == 0)
        head->display_mode = 2;
    if (my_strcmp(str, "-v") == 0 || my_strcmp(str, "--verbose") == 0)
        head->display_mode = 4;
    return 0;
}
