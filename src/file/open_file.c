/*
** EPITECH PROJECT, 2025
** Head
** File description:
** Open and read a file.
*/
#include "my.h"

static char *read_file(int fd, char *buffer, struct stat *sb, char *str)
{
    if (read(fd, buffer, sb->st_size - 1) == -1) {
        my_putstr("head: cannot open \'");
        my_putstr(str);
        my_putstr("\' for reading: Permission denied\n");
        free(buffer);
        return NULL;
    }
    buffer[sb->st_size - 1] = '\0';
    close(fd);
    return buffer;
}

char *open_file(char *str)
{
    struct stat *sb = {0};
    int fd = open(str, O_RDONLY);
    char *buffer;

    if (stat(str, sb) == -1) {
        my_putstr("head: cannot open \'");
        my_putstr(str);
        my_putstr("\' for reading: No such file or directory\n");
        return NULL;
    }
    buffer = malloc(sizeof(char) * sb->st_size);
    if (!buffer)
        return NULL;
    return read_file(fd, buffer, sb, str);
}
