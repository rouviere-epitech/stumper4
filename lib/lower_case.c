/*
** EPITECH PROJECT, 2026
** lower_case.c
** File description:
** check is it's a lower case
*/

#include "my.h"

int lower_case(char c)
{
    if ((c < 'a' || c > 'z') && c != '\n')
        return ERROR;
    return SUCCESS;
}
