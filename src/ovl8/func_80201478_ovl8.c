#include "common.h"
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800EA1A0[];
void func_800A9EA4(s32);
void func_800AFA14(void);
extern s32 D_801CC358;
void func_80201478_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 1;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800EA1A0[*D_8004A7C4] = 0;
    *(void **)(p + 0x98) = &D_801CC358;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800A9EA4(0x101A7);
    D_800E64D0[*D_8004A7C4] = 0.0f;
    func_800AFA14();
}
