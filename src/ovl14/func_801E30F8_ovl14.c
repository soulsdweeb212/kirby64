#include "common.h"

typedef struct { u8 pad[0x98]; void *f98; } E1B50;
extern s32 *D_8004A7C4;
extern void *D_800DEF90[], *D_800DF150[];
extern E1B50 *D_800E1B50[];
extern s32 D_800E8920[];
extern u8 D_800E7880[];
extern f32 D_800E3050[], D_800E3210[], D_800E3750[], D_800E3C90[], D_800E6A10[];
extern u8 D_801DAF3C[];
extern f32 D_801E66C4[];
extern f32 D_801E68E0, D_801E68E4;
extern void func_800B7790(void), func_801E3404_ovl14(void);
extern void func_8000B6BC(s32), func_800B33F4(void), func_8019B9B0(void);
extern void func_800A9864(s32, s32, s32);
extern void func_800AECC0(f32), func_800AED20(f32);
extern void D_801ACF84(s32);

void func_801E30F8_ovl14(s32 arg0) {
    func_8019B9B0();
    D_800DEF90[*D_8004A7C4] = func_800B7790;
    D_800DF150[*D_8004A7C4] = func_801E3404_ovl14;
    D_800E1B50[*D_8004A7C4]->f98 = D_801DAF3C;
    func_800A9864(0x10090, 0x23, 0x10);
    D_800E8920[*D_8004A7C4] = 1;
    func_800B33F4();
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
    case 1:
        D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 30.0f;
        break;
    case 2:
    case 3:
        break;
    }
    func_8000B6BC(1);
    func_800B33F4();
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    D_800E3210[*D_8004A7C4] = D_801E66C4[D_800E7880[*D_8004A7C4]];
    D_800E3750[*D_8004A7C4] = D_801E68E0;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3050[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.0f;
    D_800E3210[*D_8004A7C4] = 4.0f;
    D_800E3750[*D_8004A7C4] = D_801E68E4;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    while (D_800E8920[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B33F4();
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC(0x1E);
    D_801ACF84(arg0);
}
