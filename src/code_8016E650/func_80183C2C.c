#include "common.h"

typedef struct Ent { u16 a; u16 b; } Ent;
extern Ent D_8018EE20[];
extern u8 D_8018EE18;
extern s32 D_800DE350[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_800D6C10[];
extern void func_800ACBDC(s32);
extern void func_800B1900(u16);
extern s32 func_800AEC70(s32, s32, s32);

void func_80184084(void) {
    Ent *e;
    for (e = D_8018EE20; e != &D_8018EE20[9]; e++) {
        func_800ACBDC(D_800DE350[e->a]);
        func_800B1900(e->b);
    }
}

void func_80183FC8(void) {
    s32 i;
    s32 idx;
    for (i = 0; i != 9; i++) {
        idx = func_800AEC70(0xF, 0, 0x70);
        D_800E98E0[idx] = 2;
        D_800E9AA0[idx] = i;
        D_800E9C60[idx] = D_8018EE18 * 9 + i;
    }
}

s32 func_80183C2C(s32 a) {
    if (D_800D6C10[a] == 0) {
        return 0;
    }
    return 1;
}

s32 func_80183C00(s32 a) {
    if (D_800D6C10[a] == 1) {
        return 1;
    }
    return 0;
}
