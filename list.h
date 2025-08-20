#ifndef _LIST_H_
#define _LIST_H_

#include "data.h"

typedef struct node node_t;
typedef struct list list_t;
typedef struct search_result search_result_t;



list_t *listCreate();
void listFree(list_t *list);
int list_insert(list_t *list, address_t *data);
search_result_t *list_searchKey(list_t *list, char *key);

int search_result_get_count(search_result_t *result);
address_t **search_result_get_matches(search_result_t *result);
search_stats_t *search_result_get_stats(search_result_t *result);
void search_result_free(search_result_t *result);

int list_load_from_file(list_t *list, char *filename);

#endif