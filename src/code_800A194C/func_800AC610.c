#include "common.h"

extern void *D_800DD6E0;
extern void *D_800DD6E4;
extern void **D_800DD6E8;
extern void *D_800DD6EC;
extern void **D_800DD6F0;

void func_800AC610(void) {
    if (D_800DD6EC != NULL) {
        *D_800DD6F0 = D_800DD6E0;
        D_800DD6E0 = D_800DD6EC;
        D_800DD6F0 = D_800DD6EC = NULL;
    }
    if (D_800DD6E4 != NULL) {
        D_800DD6EC = D_800DD6E4;
        D_800DD6F0 = D_800DD6E8;
        D_800DD6E8 = NULL;
        D_800DD6E4 = NULL;
    }
}
