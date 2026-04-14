/*
** EPITECH PROJECT, 2025
** strdup
** File description:
** strdup
*/

#include "../include/my.h"

char *my_strdup(char *str)
{
    int len = my_strlen(str) + 1;
    char *result = malloc(len);
    int i;

    for (i = 0; str[i] != '\0'; i++) {
        result[i] = str[i];
    }
    result[i] = '\0';
    return result;
}

int my_strcmp(char *s1, char *s2)
{
    int i = 0;

    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }
    return (s1[i] - s2[i]);
}

int my_strlen(char *str)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
        count++;
    return count;
}
