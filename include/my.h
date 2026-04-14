/*
** EPITECH PROJECT, 2026
** BOOGLE
** File description:
** Include files for all the functions used.
*/

#ifndef MY
    #define MY
    #define SUCCESS 0
    #define ERROR 84

int parse_data(char *argv[]);
int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int lower_case(char c);
int check_data(char *file, int side);
char *parse_file(const char *filename);

#endif /* MY */
