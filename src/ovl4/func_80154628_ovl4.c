#include "common.h"

extern s32 D_8015A568;
extern s32 D_8015A56C;
static void *D_8015A570[62];
extern s32 D_8015A668;
extern s32 D_8015A66C;
extern s32 D_8015A698;
extern void *D_8015A7C0;

void func_80154628_ovl4(void) {
    s32 i;

    D_8015A56C = 0;
    D_8015A668 = 0;
    D_8015A66C = 0;
    for (i = 0; i < 62; i++) {
        D_8015A570[i] = 0;
    }
    D_8015A568 = 0;
    D_8015A7C0 = 0;
    D_8015A698 = 0;
}
