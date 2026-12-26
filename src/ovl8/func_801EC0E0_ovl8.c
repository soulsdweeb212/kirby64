#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E6A10[];
extern u32 D_800E8920[];
extern f32 D_800E9020[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
extern s32 D_801CBC08;

void func_801EC0E0_ovl8(s32 arg0) {
    s32 i;

    D_800DDFD0[*D_8004A7C4] = 1;
    *((s32 **) (((u8 *) D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CBC08;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800A9EA4(0x1020C);
    D_800E9020[*D_8004A7C4] = 0.0f;
    for (i = 0; i < 4; i++) {
        D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? -0.3926991f : 0.3926991f;
        func_8000B6BC(1);
    }
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9020[*D_8004A7C4] = -D_800E9020[*D_8004A7C4];
    do {
        D_800E9020[*D_8004A7C4] += (D_800E6A10[*D_8004A7C4] == 1.0f) ? 0.3926991f : -0.3926991f;
        func_8000B6BC(1);
        i--;
    } while (i != 0);
    D_800E9020[*D_8004A7C4] = 0.0f;
    D_800DDC50[*D_8004A7C4] = 0;
}
