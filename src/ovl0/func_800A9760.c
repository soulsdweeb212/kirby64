#include "common.h"

extern void func_800A8564(s32, s32);
extern s32 *func_800A9250(u32, s32);
extern void func_800A9648(s32 *);
extern void func_800A99E4(s32);
extern void func_800A9A2C(s32);
extern void func_800A9D64(s32);
extern s32 *D_8004A7C4;
extern s32 **D_800D00C4[];
extern s32 *D_800DF4D0[];
extern u32 D_800E02D0[];

void func_800A9760(u32 arg0) {
    s32 **p;

    p = &D_800D00C4[arg0 >> 16][arg0 & 0xFFFF];
    D_800E02D0[*D_8004A7C4] = arg0;
    if (*p) {
        D_800DF4D0[*D_8004A7C4] = *p;
        func_800A8564((s32)*p, 1);
    } else {
        *p = func_800A9250(arg0, 3);
        D_800DF4D0[*D_8004A7C4] = *p;
    }
    func_800A9D64(*D_8004A7C4);
    func_800A99E4(*D_8004A7C4);
    func_800A9A2C(*D_8004A7C4);
    func_800A9648(D_800DF4D0[*D_8004A7C4]);
}
