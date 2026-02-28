/*
** EPITECH PROJECT, 2026
** HEAD
** File description:
** Handle flags.
*/

#include "my.h"

static int default_flag(char *str)
{
    if (!str)
        return 1;
    return 0;
}

static int handle_flag_c_n(char *str)
{
    int cmd_code = -1;

    default_flag(str);
    if (my_strcmp(str, "-c") == 0 || my_strcmp(str, "--bytes") == 0)
        cmd_code = 1;
    if (my_strcmp(str, "-n") == 0 || my_strcmp(str, "--lines") == 0)
        cmd_code = 3;
    return cmd_code;
}

static int handle_flag_q_v(char *str)
{
    int cmd_code = -1;

    default_flag(str);
    if (my_strcmp(str, "-q") == 0 || my_strcmp(str, "--quiet") == 0 ||
        my_strcmp(str, "--silent") == 0)
        cmd_code = 2;
    if (my_strcmp(str, "-v") == 0 || my_strcmp(str, "--verbose") == 0)
        cmd_code = 4;
    return cmd_code;
}

int flag_c_n(char *str, int nb)
{
    int code = handle_flag_c_n(str);

    switch (code) {
        case 1:
            return flag_c(str, nb);
        case 3:
            return flag_n(str);
        default:
            return handle_default(str);
    }
    return 0;
}

int flag_q_v(char *str)
{
    int code = handle_flag_q_v(str);

    switch (code) {
        case 2:
            return flag_q(str);
        case 4:
            return flag_v(str);
        default:
            return -1;
    }
}
