#include "common.h"

typedef struct { u8 pad[0x39]; s8 f39; u8 pad3A[0x98 - 0x3A]; void *f98; } E1B50;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DEF90[], *D_800DF150[];
extern E1B50 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern u8 D_800E7880[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[], D_800E6A10[];
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[], D_800EA6E0[];
extern u8 D_801DAF60[];
extern f32 D_801E5E04, D_801E5E08, D_801E5E0C, D_801E5E10;
extern void func_800B6E84(void), func_801E426C_ovl12(void);
extern void D_801A3280(void);
extern void func_8000B6BC(s32), func_800B33F4(void), func_8019B9B0(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32), func_800AED20(f32);
extern void D_801ACF84(s32);

void func_801E3DC0_ovl12(s32 arg0) {
    f32 pad;
    s32 flag;

    D_801A3280();
    D_800DEF90[*D_8004A7C4] = func_800B6E84;
    D_800DF150[*D_8004A7C4] = func_801E426C_ovl12;
    D_800E1B50[*D_8004A7C4]->f98 = D_801DAF60;
    D_800E1B50[*D_8004A7C4]->f39 = -1;
    func_8019B9B0();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    flag = D_800E7880[*D_8004A7C4] & 1;
    if (flag) {
        D_800E6A10[*D_8004A7C4] = -1.0f;
    } else {
        D_800E6A10[*D_8004A7C4] = 1.0f;
    }
    func_800AECC0(flag ? D_800D6B10 : -D_800D6B10);
    func_800AED20(flag ? D_800D6B10 : -D_800D6B10);
    D_800E98E0[*D_8004A7C4] = 0;
    D_800EA6E0[*D_8004A7C4] = 0.5f;
    func_800A9864(0x1009F, 0x23, 0x10);
    func_800AA018(0x10558);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 40.0f;
    D_800E3210[*D_8004A7C4] = -40.0f;
    func_8000B6BC(1);
    D_800E6850[*D_8004A7C4] = 7.0f;
    D_800E3C90[*D_8004A7C4] = 7.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 7.0f;
    D_800E3210[*D_8004A7C4] = 7.0f;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (-0.7f);
    D_800E3750[*D_8004A7C4] = -0.7f;
    func_8000B6BC(5);
    D_800E3750[*D_8004A7C4] = D_801E5E04;
    D_800E3C90[*D_8004A7C4] = 5.0f;
    D_800E6690[*D_8004A7C4] = D_800E64D0[*D_8004A7C4] * D_801E5E08;
    func_8000B6BC(20);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_801E5E0C;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = D_801E5E10;
    D_800E3C90[*D_8004A7C4] = 5.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800B33F4();
    func_8000B6BC(30);
    D_801ACF84(arg0);
}
