/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#ifndef HASHTABLE_H
    #define HASHTABLE_H
    #include <stdbool.h>

typedef struct element_s {
    char *key;
    char *value;
    struct element_s *prev;
    struct element_s *next;
    bool full;
    int hash;
} element_t;

typedef struct hashtable_s {
    int len;
    int (*hash)(char *, int);
    element_t **elements;
} hashtable_t;

// Hash function
int hash(char *key, int len);

// Create & destro table
hashtable_t *new_hashtable(int (*hash)(char *, int), int len);
void delete_hashtable(hashtable_t *ht);

// Handle table
int ht_insert(hashtable_t *ht, char *key, char *value);
int ht_delete(hashtable_t *ht, char *key);
char *ht_search(hashtable_t *ht, char *key);
void ht_dump(hashtable_t *ht);

#endif /* HASHTABLE_H */
