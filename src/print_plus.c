/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int print_plus(int side)
{
    for (int i = 0; i < side + 2; ++i) {
        if (my_putchar('+') != SUCCESS)
            return ERROR;
    }
    if (my_putchar('\n') != SUCCESS)
        return ERROR;
    return 0;
}
