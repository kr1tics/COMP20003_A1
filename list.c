#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "list.h"
#include "data.h"


struct node {
	void *data;              // points to the data element of the node
	node_t *next;            // points to the next node in the list
};

struct list {
	node_t *head;  // points to the first node of the list
	node_t *tail;  // points to the last node of the list 
	size_t n;               // number of element in the list
};

struct search_result {
    address_t **matches;
    int num_matches;
    search_stats_t stats;
};

list_t *listCreate() {
	list_t *list = malloc(sizeof(*list));
	assert(list);
	list->head = list->tail = NULL;
	list->n = 0;
	return list;
}

void listFree(list_t *list) {
    assert(list);

    node_t *current = list->head;
    while(current) {
        node_t *next = current->next;
        address_free(current->data);
        free(current);
        current = next;
    }

    free(list);
}

int list_insert(list_t *list, address_t *data) {
    assert(list);

    node_t *new = malloc(sizeof(*new));
    assert(new);
    new->data = data;
	
	if (list->head == NULL) {
        list->head = new;
        list->tail = new;
		(list->n)++;
    } else {
        list->tail->next = new;
        list->tail = new;
		(list->n)++;
    }
    
}

search_result_t *list_searchKey(list_t *list, char *key) {
    search_result_t *result = malloc(sizeof(search_result_t));
    assert(result);

    result->matches = NULL;
    result->num_matches = 0;
    result->stats.bit_compare = 0;
    result->stats.string_compare = 0;
    result->stats.node_compare = 0;
}