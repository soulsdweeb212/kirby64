#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6850[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
extern s32 D_801C7F84;
extern s32 D_8021BB80[];
extern f32 D_8021BB90[];
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);

void func_801D50E4_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10 * 2.0f);
    func_800AED20(D_800D6B10 * 2.0f);
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801C7F84;
    func_800B33F4();
    D_800E9E20[*D_8004A7C4] = 8;
    switch (D_800E9AA0[*D_8004A7C4]) {
    case 0:
    case 1:
        D_800E3210[*D_8004A7C4] = D_8021BB90[D_800E9AA0[*D_8004A7C4]];
        D_800E3C90[*D_8004A7C4] = 6.0f;
        break;
    case 2:
    case 3:
        D_800E64D0[*D_8004A7C4] = D_8021BB90[D_800E9AA0[*D_8004A7C4]];
        D_800E6850[*D_8004A7C4] = 6.0f;
        break;
    }
    do {
        func_800AA154(D_8021BB80[D_800E9AA0[*D_8004A7C4]]);
        if (D_800E9E20[*D_8004A7C4]-- < 0) {
            D_800DDC50[*D_8004A7C4] = 2;
        }
    } while (D_800DDC50[*D_8004A7C4] == 0);
}
