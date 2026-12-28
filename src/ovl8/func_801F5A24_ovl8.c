#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E9C60[];
extern s32 D_801CBD94;

void func_800A9EA4(s32);
void func_800AFA14(void);
void func_800B3520(void);
void func_801F5A24_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E8920[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CBD94;
    D_800DDFD0[*D_8004A7C4] = 3;
    func_800B3520();
    func_800A9EA4(0x10054);
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -0.5f;
    D_800E3C90[*D_8004A7C4] = 5.0f;
    func_800AFA14();
}
