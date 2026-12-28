#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3C90[];
extern f32 D_800E6690[];
void func_800A9EA4(s32);
void func_800AFA14(void);

extern s32 D_801CBA10;

void func_801E2588_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBA10;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = 0.25f;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800A9EA4(0x101AF);
    func_800AFA14();
}
