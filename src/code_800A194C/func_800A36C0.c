#include "common.h"

typedef struct { s32 a[17]; } T17;
extern T17 D_800BE498;
extern s32 D_800BE4F0;
extern s32 D_800D6B68;
void func_800A6B20(s32);
s32 func_80154D60(s32, s32);

void func_800A36C0(void) {
    s32 i;
    s32 r;
    T17 l = D_800BE498;
    for (i = 0; i < 17; i++) {
        func_800A6B20(4);
        r = func_80154D60(l.a[i], 0x15);
        if (r == 3) {
            break;
        }
    }
    D_800D6B68 = D_800BE4F0;
    D_800BE4F0 = 0x17;
}
