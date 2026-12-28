#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_801CB470[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern f32 D_8021DBC8;

void func_8020D6B0_ovl8(s32 arg0) {
    u8 *p;
    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(u8 **)(p + 0x98) = D_801CB470;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AA018(0x10086);
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = D_8021DBC8;
    func_800AFA14();
}
