/*
** EPITECH PROJECT, 2025
** do-op
** File description:
** Program that computes an operation
*/

#include "../include/my.h"

int calculate(char **argv, int num1, int num2, int total)
{
    if (argv[2][0] == '/' && num2 == 0) {
        my_putstr("Stop: division by zero\n");
        return -404;
    }
    if (argv[2][0] == '%' && num2 == 0) {
        my_putstr("Stop: modulo by zero\n");
        return -404;
    }
    if (argv[2][0] == '+')
        return (num1 + num2);
    if (argv[2][0] == '-')
        return (num1 - num2);
    if (argv[2][0] == '%')
        return (num1 % num2);
    if (argv[2][0] == '/')
        return (num1 / num2);
    if (argv[2][0] == '*')
        return (num1 * num2);
    return 0;
}

int main(int argc, char **argv)
{
    int total = 0;
    int num1;
    int num2;
    char x = argv[2][0];

    if (argc != 4)
        return 84;
    num1 = my_getnbr(argv[1]);
    num2 = my_getnbr(argv[3]);
    if (x != '+' && x != '-' && x != '%' && x != '/' && x != '*') {
        my_putchar('0');
        my_putchar('\n');
        return 84;
    }
    total = calculate(argv, num1, num2, total);
    if (total == -404)
        return 84;
    my_put_nbr(total);
    my_putchar('\n');
    return 0;
}
