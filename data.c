#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>
#include "data.h"

struct address {
    char *PFI;
    char *EZI_ADD;
    char *SRC_VERIF;
    char *PROPSTATUS;
    char *GCODEFEAT;
    char *LOC_DESC;
    char *BLGUNTTYP;
    char *HSAUNITID;
    char *BUNIT_PRE1;
    char *BUNIT_ID1;
    char *BUNIT_SUF1;
    char *BUNIT_PRE2;
    char *BUNIT_ID2;
    char *BUNIT_SUF2;
    char *FLOOR_TYPE;
    char *FLOOR_NO_1;
    char *FLOOR_NO_2;
    char *BUILDING;
    char *COMPLEX;
    char *HSE_PREF1;
    char *HSE_NUM1;
    char *HSE_SUF1;
    char *HSE_PREF2;
    char *HSE_NUM2;
    char *HSE_SUF2;
    char *DISP_NUM1;
    char *ROAD_NAME;
    char *ROAD_TYPE;
    char *RD_SUF;
    char *LOCALITY;
    char *STATE;
    char *POSTCODE;
    char *ACCESSTYPE;
    long double x;
    long double y;
};

struct search_stats {
    int bit_compare;
    int string_compare;
    int node_compare;
};

void addressSkipHeader(FILE *f) {
    while (fgetc(f) != '\n');
}

address_t *address_create() {
    address_t *addr = malloc(sizeof(address_t));
    assert(addr);

    addr->PFI = NULL;
    addr->EZI_ADD = NULL;
    addr->SRC_VERIF = NULL;
    addr->PROPSTATUS = NULL;
    addr->GCODEFEAT = NULL;
    addr->LOC_DESC = NULL;
    addr->BLGUNTTYP = NULL;
    addr->HSAUNITID = NULL;
    addr->BUNIT_PRE1 = NULL;
    addr->BUNIT_SUF1 = NULL;
    addr->BUNIT_PRE2 = NULL;
    addr->BUNIT_ID2 = NULL;
    addr->BUNIT_SUF2 = NULL;
    addr->FLOOR_TYPE = NULL;
    addr->FLOOR_NO_1 = NULL;
    addr->FLOOR_NO_2 = NULL;
    addr->BUILDING = NULL;
    addr->COMPLEX = NULL;
    addr->HSE_PREF1 = NULL;
    addr->HSE_NUM1 = NULL;
    addr->HSE_SUF1 = NULL;
    addr->HSE_PREF2 = NULL;
    addr->HSE_NUM2 = NULL;
    addr->HSE_SUF2 = NULL;
    addr->DISP_NUM1 = NULL;
    addr->ROAD_NAME = NULL;
    addr->ROAD_TYPE = NULL;
    addr->RD_SUF = NULL;
    addr->LOCALITY = NULL;
    addr->STATE = NULL;
    addr->POSTCODE = NULL;
    addr->ACCESSTYPE = NULL;
    addr->x = 0.0L;
    addr->y = 0.0L;

    return addr;
}

void address_free(address_t *addr) {
    
    free(addr->PFI);
    free(addr->EZI_ADD);
    free(addr->SRC_VERIF);
    free(addr->PROPSTATUS);
    free(addr->GCODEFEAT);
    free(addr->LOC_DESC);
    free(addr->BLGUNTTYP);
    free(addr->HSAUNITID);
    free(addr->BUNIT_PRE1);
    free(addr->BUNIT_ID1);
    free(addr->BUNIT_SUF1);
    free(addr->BUNIT_PRE2);
    free(addr->BUNIT_ID2);
    free(addr->BUNIT_SUF2);
    free(addr->FLOOR_TYPE);
    free(addr->FLOOR_NO_1);
    free(addr->FLOOR_NO_2);
    free(addr->BUILDING);
    free(addr->COMPLEX);
    free(addr->HSE_PREF1);
    free(addr->HSE_NUM1);
    free(addr->HSE_SUF1);
    free(addr->HSE_PREF2);
    free(addr->HSE_NUM2);
    free(addr->HSE_SUF2);
    free(addr->DISP_NUM1);
    free(addr->ROAD_NAME);
    free(addr->ROAD_TYPE);
    free(addr->RD_SUF);
    free(addr->LOCALITY);
    free(addr->STATE);
    free(addr->POSTCODE);
    free(addr->ACCESSTYPE);

    free(addr);
}

char *create_string(char *str) {
    if (!str) return NULL;
    
    int len = strlen(str);
    char *new_str = malloc(len + 1);
    assert(new_str);
    
    strcpy(new_str, str);
    return new_str;
}

