#include "common.h"

extern s32 D_800E0D50[];
extern s32 D_800E1D10[];
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern char D_801CE4A0[];
extern f32 D_801CE578;

void func_800A4270(char *);
void func_800A4794(f32 *, s32);
void func_800A4DB8(f32 *, s32);
s32 func_800AEC08(s32, s32, s32);

s32 func_801BBE50(s32 arg0, s32 arg1, s32 arg2) {
    s32 idx;
    f32 pos[3];
    f32 rot[3];

    idx = func_800AEC08(0x1F, 0x1E, 0x3C);
    if (idx == -1) {
        func_800A4270(D_801CE4A0);
        return -1;
    }
    D_800E0D50[idx] = arg2;
    D_800E76C0[idx] = 0xFF;
    D_800E7730[idx] = 6;
    D_800E77A0[idx] = 0;
    D_800E7880[idx] = 0;
    D_800E8E60[idx] = 1;
    D_800E1D10[idx] = arg1;
    func_800A4794(pos, arg0);
    D_800E25D0[idx] = pos[0];
    D_800E2790[idx] = pos[1];
    D_800E2950[idx] = pos[2];
    func_800A4DB8(rot, arg0);
    D_800E4010[idx] = rot[0];
    D_800E41D0[idx] = rot[1] + D_801CE578;
    D_800E4390[idx] = rot[2];
    D_800E17D0[idx] = D_800E17D0[arg2];
    D_800E6A10[idx] = D_800E6A10[arg2];
    return idx;
}
