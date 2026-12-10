#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
void func_800A9760(s32);
void func_800AA154(s32);
void func_800B6B8C(s32 arg0);
void func_8019BB58(void);
void func_8019D958(u16);

void func_801DF838_ovl8(s32 arg0) {
    func_8019BB58();
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = func_800B6B8C;
    D_800DF150[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = NULL;
    func_800A9760(0x100DC);
    func_800AA154(0x1061D);
    func_8019D958((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
