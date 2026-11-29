#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_801F3A18[];
extern u8 D_801F4094[];
extern f32 D_801F49D4;
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_800AA018(s32);
void func_800AA154(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800FB914(s32);
void func_801DBF70(s32, f32);
void D_801ACCA0(s32, s32, f32, f32);

#define ABSDIFF(a, b) (((a) < (b)) ? -((a) - (b)) : ((a) - (b)))

void func_801DE650(s32 arg0) {
    f32 d;
    f32 r;

    func_800AECC0(D_800D6B10 * 2.0f);
    func_800AED20(D_800D6B10 * 2.0f);
    D_800DDFD0[*D_8004A7C4] = 7;
    *((u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C)) = D_801F3A18;
    *((u8 **)(D_800E1B50[*D_8004A7C4] + 0x98)) = D_801F4094;
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 1;
    func_800AA018(0x102C9);
    func_800AA018(0x102C8);
    d = ABSDIFF(D_800E2790[0] + 20.0f, D_800E2790[*D_8004A7C4] + 40.0f);
    if (d > 240.0f) {
        d = 240.0f;
    }
    if (d < 80.0f) {
        d = 80.0f;
    }
    D_800E8920[*D_8004A7C4] = 0;
    r = d / 240;
    D_800E3210[*D_8004A7C4] = 30.0f * r;
    D_800E3750[*D_8004A7C4] = -2.0f * r;
    D_800E3C90[*D_8004A7C4] = 30.0f;
    while (D_800E3210[*D_8004A7C4] > 0.0f) {
        func_8000B6BC(1);
    }
    func_800A7678(0x1D9);
    func_800AA018(0x102CB);
    func_800AA154(0x102CA);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x102CD);
    func_800AA018(0x102CC);
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_801DBF70(5, 0.0f);
    func_800FB914(2);
    func_800A7678(0x1D6);
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
    D_800E3E50[*D_8004A7C4] = D_801F49D4;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    D_801ACCA0(6, (D_800E6A10[*D_8004A7C4] == 1.0f) ? 1 : 0, 80.0f, 15.0f);
    func_800AA018(0x102CF);
    func_800AA154(0x102CE);
    D_800DDC50[*D_8004A7C4] = 2;
}
