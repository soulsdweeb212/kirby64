#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8AE0[];
extern f32 D_800EB320[];
void func_800AFA14(void);

extern s32 D_801CCA18;
extern f32 D_8021DC2C;
extern f32 D_8021DC30;
extern f32 D_8021DC34;
extern f32 D_8021DC38;

void func_8020F244_ovl8(s32 arg0) {
    u8 *obj = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CCA18;
    D_800EB320[*D_8004A7C4] = D_8021DC2C;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DC30;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3750[*D_8004A7C4] = D_8021DC34;
        D_800E3C90[*D_8004A7C4] = 5.0f;
    } else {
        D_800E3750[*D_8004A7C4] = D_8021DC38;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    }
    func_800AFA14();
}
