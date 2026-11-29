#include "common.h"

extern char *D_800DD6E0;
extern s32 D_800DD6E4, D_800DD6E8, D_800DD6EC, D_800DD6F0;
extern s32 *D_8004A7C4;
extern s32 D_800E0D50[];
extern f32 D_800E09D0[];
extern s32 D_800DE350[];
char *func_80005400(s32, s32);
s32 func_800AE7A8(s32, s32, s32, s32, void *);
void func_800B1434();
void func_8000BEF4(s32 *, s32);
void func_8000BEF4b(s32, f32);

void func_800AE048(u32 a2) {
    char *p;
    u32 i;
    u32 n;
    if (a2 == 0) {
        D_800DD6E0 = 0;
    } else {
        p = func_80005400(a2 << 8, 8);
        D_800DD6E0 = p;
        n = a2 - 1;
        for (i = 0; i < n; i++) {
            *(char **)p = p + 0x100;
            p += 0x100;
        }
        *(char **)p = 0;
    }
    D_800DD6F0 = 0;
    D_800DD6EC = 0;
    D_800DD6E8 = 0;
    D_800DD6E4 = 0;
}

s32 func_800AEA64(s32 a0, s32 a1, s32 a2) {
    s32 v = func_800AE7A8(a0, a1, a2, 0, func_800B1434);
    if (v == -1) {
        return -1;
    }
    if (D_8004A7C4 != 0) {
        D_800E0D50[v] = *D_8004A7C4;
    } else {
        D_800E0D50[v] = -1;
    }
    return v;
}

void func_800AECC0(f32 a0) {
    if (a0 != D_800E09D0[*D_8004A7C4]) {
        D_800E09D0[*D_8004A7C4] = a0;
        func_8000BEF4(D_8004A7C4, *(s32 *)&D_800E09D0[*D_8004A7C4]);
    }
}
