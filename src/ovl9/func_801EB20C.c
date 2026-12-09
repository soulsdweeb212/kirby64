#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E93A0[];
extern s32 D_800E9E20[];
s32 D_801ACCA0(s32, s32, f32, f32);
void func_800A7678(s32);

void func_801EB20C(s32 a, s32 b, f32 c) {
    s32 v;
    if (b == 0) {
        switch ((s32)c) {
        case 1:
            D_800E93A0[*D_8004A7C4] = D_801ACCA0(0x1B, 0, 40.0f, 0.0f);
            func_800A7678(0x1CD);
            break;
        case 2:
            v = D_800E93A0[*D_8004A7C4];
            if (v != 0) {
                D_800E9E20[v] = 1;
            }
            break;
        }
    }
}
