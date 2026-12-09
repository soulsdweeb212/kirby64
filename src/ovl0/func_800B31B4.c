#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern void *D_800DE350[];
s32 func_800B3234(f32, f32, f32);
void func_8019B7D8(void *);
void func_8019D8A0(u16);

void func_800B31B4(void) {
    s32 pad;
    void *p = D_800DE350[*D_8004A7C4];
    if (func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]) != 0) {
        *(s32 *)((u8 *)p + 0x48) = 0;
        func_8019B7D8(p);
        func_8019D8A0(((u16 *)D_8004A7C4)[1]);
    }
}
