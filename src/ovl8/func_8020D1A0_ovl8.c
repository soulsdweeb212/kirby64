#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B658C(s32 arg0);
void func_800B67A8(s32 arg0);
extern s32 D_801CC88C;
extern f32 D_8021DBC0;

void func_8020D1A0_ovl8(s32 arg0) {
    u8 *p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    *(s32 **)(p + 0x98) = &D_801CC88C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DBC0;
    if (D_800E98E0[*D_8004A7C4] == 0) {
        D_800DEF90[*D_8004A7C4] = func_800B67A8;
        func_800AA018(0x10073);
        func_800AA018(0x10074);
        func_800AF27C();
        D_800DDC50[*D_8004A7C4] = 0;
        return;
    }
    D_800DEF90[*D_8004A7C4] = func_800B658C;
    func_800AA018(0x1007F);
    func_800AA018(0x10080);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 2;
}
