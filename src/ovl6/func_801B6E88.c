#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801CC0F4;

void func_800A9EA4(s32);
void func_800AFA14(void);

void func_801B6E88(s32 arg0) {
    u8 *o = D_800E1B50[*D_8004A7C4];

    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(o + 0x98) = &D_801CC0F4;
    func_800A9EA4(0x100C4);
    func_800AFA14();
}
