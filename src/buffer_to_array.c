/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>
#include <stdio.h>

int buffer_to_array(char *buffer)
{
    char **array = NULL;
    int count = 0;

    if (!buffer)
        return ERROR;
    array = str_to_word_array(buffer, '\n');
    free(buffer);
    if (!array)
        return ERROR;
    for (int i = 0; array[i]; ++i) {
        free(array[i]);
        ++count;
    }
    free(array);
    printf("%d", count);
    return SUCCESS;
}
