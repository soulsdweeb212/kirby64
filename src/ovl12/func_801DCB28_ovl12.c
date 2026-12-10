#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E98E0[];
extern s32 D_800EBDA0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA038(s32 a0, f32 a1, s32 a2);
void func_800AEDD0(f32 a0, s32 a1);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B19F4(s32, s32);
void func_800B1F68(s32, void *);
void func_8019BB58(void);
void func_8019D958(u16);
void func_801A3280(void);

void func_801DCB28_ovl12(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_800E0D50[(*(s32 *)((u8 *)(D_8004A7C4) + 0))];
    func_801A3280();
    func_8019BB58();
    D_800DEF90[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = NULL;
    D_800DF150[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = NULL;
    func_800B1F68(D_800DEC10[(*(s32 *)((u8 *)(D_8004A7C4) + 0))], func_800B1434);
    func_800B19F4(0x7D, (*(s32 *)((u8 *)(D_8004A7C4) + 0)));
    func_800AFBB4(0, D_8004A7C4);
    func_800A7678(0x28);
    D_800E98E0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 2;
    func_800AEDD0(D_800D6B10, temp_s0);
    func_800AA038(0x10412, 0.0f, temp_s0);
    func_8000B6BC(0x2A);
    func_800AA038(0x1041F, 0.0f, temp_s0);
    D_800E98E0[(*(s32 *)((u8 *)(D_8004A7C4) + 0))] = 0;
    D_800EBDA0[temp_s0] = -1;
    func_8019D958((*(u16 *)((u8 *)(D_8004A7C4) + 2)));
}
