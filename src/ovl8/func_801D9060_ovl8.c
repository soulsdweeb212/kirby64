#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern u8 D_800E6F50[];
extern s32 D_800EA520[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA864(s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

extern s32 D_801CB83C;

void func_801D9060_ovl8(s32 arg0) {
    s32 temp_v0;

    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB83C;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    if (D_800EA520[*D_8004A7C4] != 0) {
        func_800AA864(0x10121, 2);
    } else {
        func_800AA018(0x10121);
        D_800EA520[*D_8004A7C4] = 1;
    }
    do {
        func_8000B6BC(1);
        temp_v0 = *D_8004A7C4;
    } while ((*(f32 *)((u8 *)((D_800E6F50 + (temp_v0 * 0x10))) + 0xC)) > 280.0f);
    D_800DDC50[temp_v0] = 2;
}
