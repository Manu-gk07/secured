/*
** EPITECH PROJECT, 2026
** secured
** File description:
** delete
*/

#include "../include/my.h"
#include "../include/hashtable.h"
#include <stdlib.h>

static void del_node(hashtable_t *ht, int index, element_t *current)
{
    if (current->prev == NULL)
        ht->elements[index] = current->next;
    else
        current->prev->next = current->next;
    if (current->next != NULL)
        current->next->prev = current->prev;
    free(current->key);
    free(current->value);
    free(current);
}

int ht_delete(hashtable_t *ht, char *key)
{
    int index;
    element_t *current_row;

    if (!ht || !key)
        return 84;
    index = ht->hash(key, ht->len) % ht->len;
    current_row = ht->elements[index];
    while (current_row) {
        if (my_strcmp(key, current_row->key) == 0) {
            del_node(ht, index, current_row);
            return 0;
        }
        current_row = current_row->next;
    }
    return 84;
}

void delete_hashtable(hashtable_t *ht)
{
    element_t *current;

    if (!ht)
        return;
    for (int j = 0; j < ht->len; j++) {
        current = ht->elements[j];
        while (current) {
            free(current->key);
            free(current->value);
            current = current->next;
        }
        free(current);
    }
    free(ht);
}
