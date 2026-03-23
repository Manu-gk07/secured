/*
** EPITECH PROJECT, 2026
** secured
** File description:
** dump
*/

#include "include/my.h"
#include "include/hashtable.h"
#include <sys/types.h>

void ht_dump(hashtable_t *ht)
{
    element_t *current;
    
    for (int i = 0; i < ht->len; i++) {
        mini_printf("[%d] >", i);
        current = ht->elements[i];
        while (current) {
            mini_printf("%s, %s", current->key, current->value);
        }
    }
}
