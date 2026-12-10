#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800EC2E0[];
void func_800A9864(s32, s32, s32);
void func_800AA154(s32);
void func_800B1900(u16);
void func_800B4B9C(void);
void func_801230E8(s32, s32, s32);

extern s32 func_801654CC_ovl5;

void func_801653F4_ovl5(s32 arg0) {
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = func_800B4B9C;
    D_800DF150[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = &func_801654CC_ovl5;
    if (D_800EC2E0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] == 0) {
        func_800A9864(0x20050, 0x22, 0x10);
        func_800AA154(0x202B5);
    } else {
        func_800A9864(0x20051, 0x22, 0x10);
        func_801230E8(0x202B7, 0x202B8, 1);
    }
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
