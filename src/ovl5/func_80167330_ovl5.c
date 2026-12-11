#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern void *D_800E9FE0[];
extern s32 D_800EA520[];
extern s32 D_800EBBE0[];
extern s32 D_800EC2E0[];
void func_800A77E8(s32, void *, void *);
void func_800A7870(void *, void *);
void func_800A9864(u32, u32, u32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B1900(u16);
void func_800B4B9C(void);
void func_801230E8(s32, s32, s32);
void func_80167578_ovl5(void);

void func_80167330_ovl5(s32 arg0) {
    s32 sp2C;
    s32 sp28;

    D_800DEF90[*D_8004A7C4] = func_800B4B9C;
    D_800DF150[*D_8004A7C4] = func_80167578_ovl5;
    D_800E9FE0[*D_8004A7C4] = &sp28;
    sp28 = 0;
    switch (D_800EC2E0[*D_8004A7C4]) {
    case 0:
        D_800E0650[*D_8004A7C4] = 1;
        func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
        func_800A9864(0x2005A, 0x22, 0x10);
        func_800AA154(0x202C9);
        break;
    case 1:
        func_800A9864(0x2005B, 0x22, 0x10);
        func_800AECC0(D_800E09D0[D_800EBBE0[D_800E0D50[*D_8004A7C4]]]);
        func_800AED20(D_800E09D0[D_800EBBE0[D_800E0D50[*D_8004A7C4]]]);
        func_800A77E8(0x3F, &sp28, &sp2C);
        func_801230E8(0x202CB, 0x202CC, 1);
        func_800A7870(&sp28, &sp2C);
        D_800EA520[D_800E0D50[*D_8004A7C4]]++;
        break;
    }
    func_800B1900(*D_8004A7C4);
}
