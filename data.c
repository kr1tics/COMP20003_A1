#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <string.h>
#include "data.h"

struct VicAdd {
    char PFI[MAX_FIELD_LEN];
    char EZI_ADD[MAX_FIELD_LEN];
    char SRC_VERIF[MAX_FIELD_LEN];
    char PROPSTATUS[MAX_FIELD_LEN];
    char GCODEFEAT[MAX_FIELD_LEN];
    char LOC_DESC[MAX_FIELD_LEN];
    char BLGUNTTYP[MAX_FIELD_LEN];
    char HSAUNITED[MAX_FIELD_LEN];
    char BUNIT_PRE1[MAX_FIELD_LEN];
    char BUNIT_ID1[MAX_FIELD_LEN];
    char BUNIT_SUF1[MAX_FIELD_LEN];
    char BUNIT_PRE2[MAX_FIELD_LEN];
    char BUNIT_ID2[MAX_FIELD_LEN];
    char BUNIT_SUF2[MAX_FIELD_LEN];
    char FLOOR_TYPE[MAX_FIELD_LEN];
    char FLOOR_NO_1[MAX_FIELD_LEN];
    char FLOOR_NO_2[MAX_FIELD_LEN];
    char BUILDING[MAX_FIELD_LEN];
    char COMPLEX[MAX_FIELD_LEN];
    char HSE_PREF1[MAX_FIELD_LEN];
    char HSE_NUM1[MAX_FIELD_LEN];
    char HSE_SUF1[MAX_FIELD_LEN];
    char HSE_PREF2[MAX_FIELD_LEN];
    char HSE_NUM2[MAX_FIELD_LEN];
    char HSE_SUF2[MAX_FIELD_LEN];
    char DISP_NUM1[MAX_FIELD_LEN];
    char ROAD_NAME[MAX_FIELD_LEN];
    char ROAD_TYPE[MAX_FIELD_LEN];
    char RD_SUF[MAX_FIELD_LEN];
    char LOCALITY[MAX_FIELD_LEN];
    char STATE[MAX_FIELD_LEN];
    char POSTCODE[MAX_FIELD_LEN];
    char ACCESSTYPE[MAX_FIELD_LEN];
    long double x;
    long double y;
};

void VicAddSkipHeader(FILE *f) {
    while (fgetc(f) != '\n');
}

VicAdd_t *read_VicAdd(FILE *f) {
    VicAdd_t *v = malloc(sizeof(VicAdd_t));
    
    if(fscanf(f, "%127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], "
            "%127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,],"
            "%127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,], %127[^,],"
            "%127[^,], %127[^,], %127[^,], %127[^,], %lf, %lf",
            v->PFI, v->EZI_ADD, v->SRC_VERIF, v->PROPSTATUS, v->GCODEFEAT, v->LOC_DESC, v->BLGUNTTYP,
            v->HSAUNITED, v->BUNIT_PRE1, v->BUNIT_ID1, v->BUNIT_SUF1, v->BUNIT_PRE2, v->BUNIT_ID2, v->BUNIT_SUF2,
            v->FLOOR_TYPE, v->FLOOR_NO_1, v->FLOOR_NO_2, v->BUILDING, v->COMPLEX, v->HSE_PREF1, v->HSE_NUM1,
            v->HSE_SUF1, v->HSE_PREF2, v->HSE_NUM2, v->HSE_SUF2, v->DISP_NUM1, v->ROAD_NAME, v->ROAD_TYPE,
            v->RD_SUF, v->LOCALITY, v->STATE, v->POSTCODE, v->ACCESSTYPE, &v->x, &v->y) == 35) {

        return v;

    } else {
        free(v);
        return NULL;
    }
}

