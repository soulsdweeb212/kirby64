#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B1900(u16);
void func_800B5094(void);
void func_801230E8(s32, s32, s32);


extern s32 func_80167B48_ovl5;

void func_80167974_ovl5(s32 arg0) {
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = func_800B5094;
    D_800E0F10[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0xE;
    func_800AECC0(D_800E09D0[D_800E0D50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))]]);
    func_800AED20(D_800E09D0[D_800E0D50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))]]);
    D_800DF150[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = &func_80167B48_ovl5;
    D_800E4550[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0.2f;
    D_800E4710[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0.2f;
    D_800E48D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0.2f;
    if (D_800E09D0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] == 2.0f) {
        func_800A9864(0x2005D, 0x22, 0x10);
        func_800A7678(0x11);
        func_801230E8(0x202CF, 0x202D0, 1);
    } else {
        func_800A9864(0x2005E, 0x22, 0x10);
        func_801230E8(0x202D2, 0x202D3, 0);
        func_8000B6BC(5);
        func_800A7678(0x11);
        func_800AF27C();
    }
    func_800B1900((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
