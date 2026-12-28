#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
extern s32 D_801CC25C;
extern f32 D_8021D9B4;
extern f32 D_8021D9B8;
void func_801FDF50_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    *(s32 **)(sp1C + 0x98) = &D_801CC25C;
    D_800DDFD0[*D_8004A7C4] = 6;
    func_800AECC0(D_800D6B10 * 1.5f);
    func_800AED20(D_800D6B10 * 1.5f);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021D9B4;
    if (*(s8 *)(sp1C + 0x3B) != 2) {
        func_800A9EA4(0x10128);
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    }
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = -1.5f;
    D_800E3C90[*D_8004A7C4] = D_8021D9B8;
    func_800AFA14();
}
