#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AA864(s32, s32);
void func_800AFA14(void);
extern s32 D_801CC1F0;

void func_801FDC84_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    *(s32 **)(p + 0x98) = &D_801CC1F0;
    D_800DDFD0[*D_8004A7C4] = 4;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8000B6BC(0x1E);
        func_800AA864(0x10123, 1);
        D_800E9C60[*D_8004A7C4] = 0;
    }
    func_800A9EA4(0x10127);
    func_8000B6BC(0xF);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
