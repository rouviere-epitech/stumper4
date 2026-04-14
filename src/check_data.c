/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>

int check_data(char *file, int side)
{
    char *buffer = NULL;

    if (!file)
        return ERROR;
    if (side < 1) {
        free(file);
        return ERROR;
    }
    buffer = parse_file(file);
    free(file);
    if (!buffer)
        return ERROR;
    for (int i = 0; buffer[i] != '\0'; ++i) {
        if (lower_case(buffer[i]) == ERROR) {
            free(buffer);
            return ERROR;
        }
    }
    return buffer_to_array(buffer, side);
}
