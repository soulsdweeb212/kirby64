#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B3520(void);

extern s32 D_801CB860;
extern f32 D_8021CF30;

void func_801D91C8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB860;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    D_800E3210[*D_8004A7C4] = 0.0f;
    D_800E3750[*D_8004A7C4] = D_8021CF30;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AA018(0x10121);
    func_800AFA14();
}
