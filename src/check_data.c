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
    if (!file)
        return ERROR;
    if (side < 1) {
        free(file);
        return ERROR;
    }
    return SUCCESS;
}
