/*
** EPITECH PROJECT, 2026
** lib
** File description:
** main
*/

#include "../include/my.h"
#include "../include/hashtable.h"
#include <stdlib.h>

int hash(char *key, int len)
{
    unsigned long hash = 5381;

    for (int i = 0; key[i] != '\0'; i++) {
        hash = hash * 33 + key[i];
    }
    if ((long)hash < 0)
        hash = -hash;
    return (int)(hash % 2147483647);
}

hashtable_t *new_hashtable(int (*hash)(char *, int), int len)
{
    hashtable_t *ht = malloc(sizeof(hashtable_t));

    if (len <= 0 || hash == NULL || !ht)
        return NULL;
    ht->elements = malloc(sizeof(element_t *) * len);
    if (!ht->elements) {
        free(ht);
        return NULL;
    }
    for (int i = 0; i < len; i++) {
        ht->elements[i] = NULL;
    }
    ht->hash = hash;
    ht->len = len;
    return ht;
}

int main (void)
{
    hashtable_t *ht = new_hashtable (& hash , 1000000) ;
    ht_insert (ht , "Vision", "./ Documents / Tournament / Modules / Vision ");
    ht_insert (ht , "AA", "./ aa / Tournament / Modules / Vision ");
    ht_delete(ht, "Vision");
    ht_delete(ht, "AA");
    ht_dump (ht);
    delete_hashtable(ht);
    return 0;
}
