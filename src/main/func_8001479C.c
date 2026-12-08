#include "common.h"

extern s32 *D_8004ABA0;
s32 *D_8004ABA8[4];
extern s32 D_8004ABB8[];

void func_8001479C(void) {
    s32 i;
    D_8004ABA0 = D_8004ABB8;
    i = 0;
    do {
        D_8004ABA8[i] = D_8004ABB8;
        i++;
    } while (i < 4);
}
