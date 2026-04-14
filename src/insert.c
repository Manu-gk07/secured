/*
** EPITECH PROJECT, 2026
** secured
** File description:
** insert
*/

#include "../include/my.h"
#include "../include/hashtable.h"

static int check_maj(element_t *current, char *key, char *value)
{
    while (current) {
        if (my_strcmp(current->key, key) == 0) {
            free(current->value);
            current->value = my_strdup(value);
            return 0;
        }
        current = current->next;
    }
    return 1;
}

static void init_stat(element_t *new_node, char *key,
    int table_index, hashtable_t *ht)
{
    new_node->hash = ht->hash(key, ht->len);
    new_node->full = true;
    new_node->next = ht->elements[table_index];
    new_node->prev = NULL;
    if (ht->elements[table_index] != NULL)
        ht->elements[table_index]->prev = new_node;
    ht->elements[table_index] = new_node;
}

int ht_insert(hashtable_t *ht, char *key, char *value)
{
    int table_index;
    element_t *current;
    element_t *new_node = malloc(sizeof(element_t));

    if (!ht || !key || !value)
        return 84;
    table_index = ht->hash(key, ht->len) % ht->len;
    current = ht->elements[table_index];
    if (check_maj(current, key, value) == 0)
        return 0;
    if (!new_node)
        return 84;
    new_node->key = my_strdup(key);
    new_node->value = my_strdup(value);
    if (!new_node->value || !new_node->key)
        return 84;
    init_stat(new_node, key, table_index, ht);
    return 0;
}
