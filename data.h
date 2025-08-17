#ifndef _DATA_H
#define _DATA_H
#include <stdio.h>

#define MAX_FIELD_LEN 127
#define MAX_LINE_LEN 511

typedef struct VicAdd VicAdd_t;

// function definitions//

void VicAddSkipHeader(FILE *f);

VicAdd_t *read_VicAdd(FILE *f);


