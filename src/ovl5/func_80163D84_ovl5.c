#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);
void func_800B491C(s32 arg0);

void func_80163D84_ovl5(void *arg0) {
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = func_800B491C;
    func_800B1F68(D_800DEC10[(*(s32 *)((u8 *)(D_8004A7C4) + 0))], func_800B1434);
    func_800A9864(0x100D7, 0x1869F, 0x10);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x1C)) = (f32) D_800E25D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x20)) = (f32) D_800E2790[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x24)) = (f32) D_800E2950[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x30)) = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x34)) = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x38)) = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x40)) = 1.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x44)) = 1.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x48)) = 1.0f;
    func_800AA018(0x10611);
    func_800AA154(0x10610);
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
