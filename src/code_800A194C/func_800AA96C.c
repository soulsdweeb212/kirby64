#include "common.h"

extern void func_8000EC98(s32, s32, f32, s32, s32, f32, f32, f32, f32);
extern void func_800A8564(s32, s32);
extern s32 *func_800A9250(u32, s32);
extern s32 func_800A9B48(s32);
extern s32 *D_8004A7C4;
extern s32 **D_800D00C4[];
extern s32 *D_800DF690[];
extern s32 *D_800DFA10[];
extern s32 *D_800DFBD0[];
extern u32 D_800E02D0[];

void func_800AA96C(s32 *arg0, u32 arg1, s32 arg2, f32 arg3, f32 arg4) {
    s32 **p;
    s32 a;
    s32 b;
    s32 i;
    s32 *list;

    do {
        do {
            D_800E02D0[*D_8004A7C4] = arg1;
        } while (0);
        do {
            p = &D_800D00C4[arg1 >> 16][arg1 & 0xFFFF];
        } while (0);
        if (*p) {
            D_800DFA10[*D_8004A7C4] = *p;
            func_800A8564((s32)*p, 1);
        } else {
            D_800DFA10[*D_8004A7C4] = *p = func_800A9250(arg1, 3);
        }
        func_800A9B48(arg2);
        a = *D_800DF690[*D_8004A7C4];
        b = *D_800DFA10[*D_8004A7C4];
    } while (0);
    list = arg0;
    i = *list;
    while (i != -1) {
        func_8000EC98(D_800DFBD0[*D_8004A7C4][i], i * 4 + a, arg3, i * 0x2C + b, 0, arg4, 0.0f, 0.0f, 0.0f);
        list++;
        i = *list;
    }
}
