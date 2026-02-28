/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int main(int argc, char *argv[])
{
    char *buffer = NULL;
    int file_nb = 0;

    if (!argc)
        return 84;
    for (int i = 1; argv[i]; i++)
        if (argv[i][0] != '-')
            file_nb++;
    for (int i = 1; argv[i]; i++) {
        if (argv[i][0] != '-')
            buffer = open_file(argv[i]);
        if (!buffer)
            return 1;
        print_line(buffer, 10);
        free(buffer);
    }
    my_put_nbr(file_nb);
    return 0;
}
