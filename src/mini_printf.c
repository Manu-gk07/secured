/*
** EPITECH PROJECT, 2026
** secured
** File description:
** mini_printf
*/

#include "my.h"

static void my_putchar(char c)
{
    write(1, &c, 1);
}

static int my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++){
        my_putchar(str[i]);
    }
    return 0;
}

static int my_put_nbr(int n)
{
    if (n < 0) {
        my_putchar('-');
        n *= -1;
    }
    if (n > 9) {
        my_put_nbr(n / 10);
    }
    my_putchar((n % 10) + '0');
    return 0;
}

int disp_stdarg(char s, va_list list)
{
    switch (s) {
        case 'c':
            my_putchar(va_arg(list, int));
            break;
        case 'i':
            my_put_nbr(va_arg(list, int));
            break;
        case 'd':
            my_put_nbr(va_arg(list, int));
            break;
        case 's':
            my_putstr(va_arg(list, char *));
            break;
        case '%':
            my_putchar('%');
            break;
        default:
            return 0;
    }
    return 1;
}

void porcentage(char *format, int *count, va_list list, int i)
{
    disp_stdarg(format[i + 1], list);
}

int mini_printf(char *format, ...)
{
    va_list list;
    int count = 0;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            porcentage(format, &count, list, i);
            i++;
        } else {
            my_putchar(format[i]);
            count++;
        }
    }
    va_end(list);
    return count;
}
