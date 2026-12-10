#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800B19F4(s32, s32);
void func_800FD570(s32, s32, f32, f32, f32);
void func_8019BB58(void);
void func_8019D958(u16);

s32 func_801C06C8();                            /* extern */

void func_801C0610(void) {
    u8 *sp24;

    sp24 = D_800E1B50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    func_801C06C8();
    func_800FD570(0, (*(s32 *)((u8 *)((*(void **)((u8 *)(sp24) + 0x94))) + 0x18)), 0.0f, 0.0f, 0.0f);
    func_800A7678((*(s32 *)((u8 *)((*(void **)((u8 *)(sp24) + 0x94))) + 0x1C)));
    D_800DF150[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = NULL;
    func_800B19F4(0x7D, (*(s32 *)((u8 *)(D_8004A7C4) + 0)));
    func_8019BB58();
    func_8000B6BC(0xF);
    func_8019D958((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
