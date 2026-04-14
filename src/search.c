/*
** EPITECH PROJECT, 2026
** secured
** File description:
** search
*/

#include "../include/my.h"
#include "../include/hashtable.h"
#include <unistd.h>

char *ht_search(hashtable_t *ht, char *key)
{
    char *result = NULL;
    int table_index;
    element_t *current;

    if (!ht || !key)
        return NULL;
    table_index = ht->hash(key, ht->len) % ht->len;
    current = ht->elements[table_index];
    while (current) {
        if (my_strcmp(current->key, key) == 0) {
            result = current->value;
            return result;
        }
        current = current->next;
    }
    return NULL;
}
