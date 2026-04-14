/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>
#include <stdio.h>

static void free_array(char **array)
{
    if (!array)
        return;
    for (int i = 0; array[i]; i++)
        free(array[i]);
    free(array);
}

static char **array_grid(int side)
{
    char **array = malloc(sizeof(char *) * side);

    if (!array)
        return NULL;
    for (int i = 0; i < side; ++i) {
        array[i] = malloc(sizeof(char) * side + 1);
    }
    return array;
}

static int fill_grid(char **array, char **grid_array)
{
    if (!array || !grid_array) {
        if (array)
            free_array(array);
        if (grid_array)
            free_array(grid_array);
        return ERROR;
    }
    free_array(grid_array);
    free_array(array);
    return SUCCESS;
}

static int array_words(char **array, int side, int count)
{
    char **grid_array = NULL;

    if (printf("%d/%d words inserted in the grid.\n", count, count) < 0) {
        free_array(array);
        return ERROR;
    }
    grid_array = array_grid(side);
    if (!grid_array) {
        free_array(array);
        return ERROR;
    }
    if (print_plus(side) != SUCCESS || print_plus(side) != SUCCESS) {
        free_array(array);
        free_array(grid_array);
        return ERROR;
    }
    return fill_grid(array, grid_array);
}

int buffer_to_array(char *buffer, int side)
{
    char **array = NULL;
    int count = 0;

    if (!buffer)
        return ERROR;
    array = str_to_word_array(buffer, '\n');
    free(buffer);
    if (!array)
        return ERROR;
    for (int i = 0; array[i]; ++i)
        ++count;
    return array_words(array, side, count);
}
