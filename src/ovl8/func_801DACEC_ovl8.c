#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B3520(void);

extern s32 D_801CB8CC;

void func_801DACEC_ovl8(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB8CC;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B3520();
    func_800AA154(0x1018B);
    D_800DDC50[*D_8004A7C4] = 4;
}
