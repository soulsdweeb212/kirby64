#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC4E4;

void func_8020662C_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];

    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC4E4;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800A9EA4(0x10238);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
