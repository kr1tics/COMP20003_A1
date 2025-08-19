#ifndef _LIST_H_
#define _LIST_H_

typedef struct list list_t;
typedef struct search_result search_result_t;



list_t *listCreate();
void listFree(list_t *list);
int list_insert(list_t *list, address_t *data);

#endif