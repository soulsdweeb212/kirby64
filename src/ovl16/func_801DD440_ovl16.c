#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B1434(void);
void func_800B1F68(s32, void *);

void func_801DD440_ovl16(void *arg0) {
    func_800A9864(0x100EC, 0x23, 0x10);
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AA018(0x1067C);
    func_800AA018(0x1067D);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x1C)) = (f32) D_800E25D0[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x20)) = (f32) D_800E2790[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x24)) = (f32) D_800E2950[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x30)) = (f32) D_800E4010[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x34)) = (f32) D_800E41D0[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x38)) = (f32) D_800E4390[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x40)) = (f32) D_800E4550[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x44)) = (f32) D_800E4710[*D_8004A7C4];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x48)) = (f32) D_800E48D0[*D_8004A7C4];
    func_8000B6BC(0x126);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AFA14();
}
