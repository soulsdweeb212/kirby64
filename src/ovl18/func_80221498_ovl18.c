#include "common.h"

void pad_80221498(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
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
void func_800B3520(void);

void func_80221498_ovl18(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    while (1) {
        D_800E8920[*D_8004A7C4] = 0;
        func_800AECC0(D_800D6B10 * 0.85f);
        func_800AED20(D_800D6B10 * 0.85f);
        func_800A9EA4((D_800E6A10[*D_8004A7C4] == 1.0f) ? 0x101B6 : 0x101B4);
        D_800E3210[*D_8004A7C4] = 4.5f;
        D_800E3750[*D_8004A7C4] = -0.25f;
        D_800E3C90[*D_8004A7C4] = 4.5f;
        func_800A7678(0x167);
        while (D_800E8920[*D_8004A7C4] == 0) {
            func_8000B6BC(1);
        }
        D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    }
}
