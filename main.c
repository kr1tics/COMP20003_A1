// The main program of the project

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <ctype.h>
#include "data.h"
#include "list.h"

#define MAX_QUERY_LEN 256


int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <stage> <input_file> <output_file>\n", argv[0]);
        return 1;
    }

    int stage = atoi(argv[1]);
    char *input_file = argv[2];
    char *output_file = argv[3];

    list_t *dict = listCreate();
    assert(dict);

    int loaded = 










    return 0;
    
}