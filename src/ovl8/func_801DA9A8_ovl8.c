#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

extern s32 D_801CB8CC;

void func_801DA9A8_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8CC;
    func_800AECC0(D_800D6B10 * 1.5f);
    func_800AED20(D_800D6B10 * 1.5f);
    func_800B3520();
    func_800AA154(0x1018A);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800AA018(0x10198);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.5f;
    if (D_800E98E0[*D_8004A7C4] <= 0) {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    while (D_800E98E0[*D_8004A7C4]--) {
        func_8000B6BC(1);
    }
    func_800B3520();
    func_800AECC0(D_800D6B10 * 1.5f);
    func_800AED20(D_800D6B10 * 1.5f);
    func_800AA154(0x10192);
    D_800DDC50[*D_8004A7C4] = 3;
}
