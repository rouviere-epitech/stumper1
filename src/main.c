/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

static int main_loop(char *argv[], char *buffer, head_t *head)
{
    for (int i = 1; argv[i]; i++) {
        if (argv[i][0] != '-')
            head->file_number++;
        handle_flag(argv[i], argv[i + 1], head);
    }
    for (int i = 1; argv[i]; i++) {
        if (argv[i][0] != '-')
            buffer = open_file(argv[i]);
        if (!buffer)
            return 1;
        print_line(buffer, 10);
        free(buffer);
    }
    return 0;
}

int main(int argc, char *argv[])
{
    char *buffer = NULL;
    head_t head = {0};

    head.display_mode = 0;
    if (!argc)
        return 84;
    main_loop(argv, buffer, &head);
    my_put_nbr(head.print_mode);
    return 0;
}
