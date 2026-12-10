#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);
void func_80199F58(s32 arg0);

extern s32 D_801C8158;

void func_801B287C(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 2;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8158;
    func_800B3520();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_80199F58(arg0);
    func_800AA018(0x1008E);
    func_800AA154(0x1008D);
    func_800AA018(0x1008C);
    func_800AA864(0x1008B, 2);
    D_800DDC50[*D_8004A7C4] = 4;
}
