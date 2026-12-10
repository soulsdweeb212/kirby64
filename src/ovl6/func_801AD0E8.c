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
extern s32 D_800EC2E0[];
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800B1434(void);
void func_800B1900(u16);
void func_800B1F68(s32, void *);

void func_801AD0E8(void *arg0) {
    func_800A9864(0x100D6, 0x1869F, 0x10);
    func_800B1F68(D_800DEC10[(*(s32 *)((u8 *)(D_8004A7C4) + 0))], func_800B1434);
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x1C)) = (f32) D_800E25D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x20)) = (f32) D_800E2790[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x24)) = (f32) D_800E2950[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x30)) = (f32) D_800E4010[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x34)) = (f32) D_800E41D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x38)) = (f32) D_800E4390[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x40)) = (f32) D_800E4550[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x44)) = (f32) D_800E4710[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x3C))) + 0x48)) = (f32) D_800E48D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    if (D_800EC2E0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] == 0) {
        func_800AA018(0x1060B);
        func_800AF27C();
        func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
        return;
    }
    func_800AA018(0x1060D);
    func_800AA018(0x1060E);
    func_800AF27C();
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
