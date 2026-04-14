/*
** EPITECH PROJECT, 2026
** my_putchar
** File description:
** Prints a character to stdout
*/

#include "my.h"
#include <unistd.h>

int my_putchar(char c)
{
    if (write(1, &c, 1) == -1)
        return ERROR;
    return SUCCESS;
}
