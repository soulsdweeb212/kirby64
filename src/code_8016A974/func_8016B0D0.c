#include "common.h"

typedef struct V3 { f32 x, y, z, w, v; } V3;
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AF27C(void);
extern void func_800B1900(u16);
extern void func_801659DC(V3 *, s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E9C60[];
extern s32 D_8018E268[];

void func_8016B0D0(s32 arg0, s32 arg1, s32 arg2) {
    V3 sp2C;
    s32 *p;

    func_800A9864(0x300A8, 0x1869F, 0x10);
    func_801659DC(&sp2C, arg2);
    D_800E25D0[*D_8004A7C4] = sp2C.x;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = sp2C.z;
    func_800AA018(0x30099);
    func_800AA018(0x3009A);
    func_800AF27C();
    func_800AA018(0x30098);
    p = &D_8018E268[arg2];
    while (D_800E9C60[*p] == 3) {
        func_8000B6BC(1);
    }
    func_800B1900(((u16 *)D_8004A7C4)[1]);
}
