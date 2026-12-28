#include "common.h"

void pad_801E3134(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);

extern s32 D_801CBA58;
extern f32 D_8021CFC4;
extern f32 D_8021CFC8;

void func_801E3134_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CBA58;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    while (1) {
        D_800E8920[*D_8004A7C4] = 0;
        func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x101B6 : 0x101B4);
        D_800E3210[*D_8004A7C4] = 10.4f;
        D_800E3750[*D_8004A7C4] = -0.65f;
        D_800E3C90[*D_8004A7C4] = 10.4f;
        func_800A7678(0x166);
        while (D_800E8920[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    }
}
