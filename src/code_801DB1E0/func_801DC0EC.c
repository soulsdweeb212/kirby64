#include "common.h"

typedef struct { char p[0x98]; void *u98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern void *D_800E0490[];
extern O *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_801F3F94[];
extern s32 D_801F4094[];
extern void func_800AFA14();
extern void func_800AFBB4(s32, s32 *);
extern void func_800B1434();
extern void func_800B19F4(s32, s32);
extern void func_800B1F68(s32, void *);
extern void func_800B4954();
extern void func_800B33F4();
extern void func_8000B6BC(s32);
extern void func_8019BB58();
extern void func_801A2ADC(void *);
extern void func_801A0D50(void *);
extern void func_801DBD38();

void func_801DC0EC(s32 arg0) {
    func_8019BB58();
    func_800B19F4(0x71, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800E6A10[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] == 2) ? 1.0f : -1.0f;
    func_801A0D50(func_801DBD38);
    D_800E1B50[*D_8004A7C4]->u98 = D_801F4094;
    D_800E0490[*D_8004A7C4] = D_801F3F94;
    func_801A2ADC(D_801F3F94);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 10.0f;
    func_8000B6BC(0x10);
    func_800B33F4();
    func_800B19F4(0x7D, *D_8004A7C4);
    func_800AFBB4(0, D_8004A7C4);
    D_800DEF90[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = 0;
    func_800AFA14();
}
