#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern u8 D_800E7880[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800B33F4(void);

extern s32 D_801CBA10;

void func_801E236C_ovl8(s32 arg0) {
    f32 fs0;
    f32 fs1;
    f32 f;
    s32 i;

    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBA10;
    func_800A9EA4(0x101AF);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    fs0 = D_800E64D0[*D_8004A7C4] / 15.0f;
    fs1 = D_800E3210[*D_8004A7C4] / 15.0f;
    i = 14;
    do {
        f = i;
        D_800E64D0[*D_8004A7C4] = f * fs0;
        D_800E3210[*D_8004A7C4] = f * fs1;
        func_8000B6BC(1);
    } while (i--);
    func_800B33F4();
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
        D_800DDC50[*D_8004A7C4] = 0;
        break;
    case 1:
        D_800DDC50[*D_8004A7C4] = 3;
        break;
    }
}
