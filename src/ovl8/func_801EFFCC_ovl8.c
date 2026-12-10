#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
void func_800A7678(s32);
void func_800BB468(s32, s32);
void func_800FB914(s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_801A3E80(s32);

void func_801EFFCC_ovl8(s32 arg0) {
    u8 *sp24;

    sp24 = D_800E1B50[*D_8004A7C4];
    func_800FB914(1);
    func_800A7678(0x15A);
    func_800BB468(0, 0);
    func_800FD570(0, (*(s32 *)((u8 *)((*(void **)((u8 *)(sp24) + 0x94))) + 0x18)), 0.0f, 0.0f, 0.0f);
    (*(s8 *)((u8 *)(sp24) + 0x40)) = 1;
    func_801A3E80(arg0);
}
