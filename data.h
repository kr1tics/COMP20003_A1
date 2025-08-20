#ifndef _DATA_H
#define _DATA_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_FIELD_LEN 128
#define MAX_LINE_LEN 512
#define FIELDS_NUM 35

typedef struct address address_t;
typedef struct search_stats search_stats_t;

// function definitions//

void addressSkipHeader(FILE *f);
address_t *addressRead(char *line);
address_t *address_create();
void address_free(address_t *addr);
void address_print(address_t *addr);
char *address_getkey(address_t *addr);
int address_comparekey(address_t *addr, char *key, search_stats_t *stats);
char *create_string(char *str);

#endif


