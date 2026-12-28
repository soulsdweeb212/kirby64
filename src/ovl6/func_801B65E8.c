#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_801CC0AC;
void func_800A9EA4();
void func_800AFA14(void);

void func_801B65E8(s32 arg0) {
    s32 *idx;
    u8 *p;
    idx = (s32*)(*D_8004A7C4 * 4);
    *(s32*)((u8*)D_800E9C60 + (s32)idx) = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    p = *(u8**)((u8*)D_800E1B50 + (s32)idx);
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC0AC;
    func_800A9EA4(0x100C4, p);
    func_800AFA14();
}
