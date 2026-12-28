#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 *D_800DFBD0[];
extern u8 D_801C9B48[];
extern f32 D_800D6B10;
extern f32 D_8021D8E4;

void func_801F24FC_ovl8(void);
void func_800B33F4(void);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800A9760(s32);
void func_800A9F98(s32, f32);
void func_8000B6BC(s32);
void func_801A3E80(s32);

void func_801F2428_ovl8(s32 arg0) {
    D_800DF150[*D_8004A7C4] = func_801F24FC_ovl8;
    *(void **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801C9B48;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A9760(0x100A4);
    func_800A9F98(0x10564, 1.0f);
    *(f32 *)(D_800DFBD0[*D_8004A7C4][1] + 0x30) = D_8021D8E4;
    func_8000B6BC(0xF);
    func_801A3E80(arg0);
}
