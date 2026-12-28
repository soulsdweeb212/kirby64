#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7090;
extern s32 D_800E0D50[];
extern f32 D_800E2790[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800E5F90[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8220[];
extern s32 D_800E8E60[];
extern char D_801CE4C8[];

void func_800A4270(char *, ...);
s32 func_800AEC08(s32, s32, s32);
f32 func_8019B144(void);
void func_801BC1AC(s32);

s32 func_801BBFE4(s32 arg0) {
    s32 idx;
    s32 sp1C;

    idx = func_800AEC08(0x1F, 0x1E, 0x3C);
    if (idx == -1) {
        func_800A4270(D_801CE4C8);
        return -1;
    }
    D_800E76C0[idx] = 0xFF;
    D_800E7730[idx] = 6;
    D_800E77A0[idx] = arg0;
    D_800E7880[idx] = 0;
    D_800E5F90[idx] = D_800E5F90[D_800E0D50[idx]];
    D_800E6BD0[idx] = D_800E6BD0[D_800E0D50[idx]];
    D_800E6A10[idx] = D_800E6A10[D_800E0D50[idx]];
    if (D_800E0D50[idx] == 0) {
        sp1C = idx;
        D_800E2790[idx] = func_8019B144();
    } else {
        D_800E2790[idx] = D_800E2790[D_800E0D50[idx]];
    }
    D_800E4010[idx] = D_800E4010[D_800E0D50[idx]];
    D_800E41D0[idx] = D_800E41D0[D_800E0D50[idx]];
    D_800E4390[idx] = D_800E4390[D_800E0D50[idx]];
    D_800E8E60[idx] = 0;
    D_800E8220[*D_8004A7C4] = 1;
    sp1C = idx;
    func_801BC1AC(arg0);
    D_800D7090 = sp1C;
    return sp1C;
}
