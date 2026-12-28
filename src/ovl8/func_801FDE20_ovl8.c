#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_80199F1C(s32);
extern s32 D_801CC1F0;
void func_801FDE20_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC1F0;
    D_800DDFD0[*D_8004A7C4] = 5;
    func_800A9EA4(0x10127);
    func_8000B6BC(8);
    func_80199F1C(arg0);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
