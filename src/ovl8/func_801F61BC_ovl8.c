#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_800E7880[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AFA14(void);
void func_801A2558(s32);

extern f32 D_8021D918;

void func_801F61BC_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9FE0[*D_8004A7C4] = 1;
    D_800EA1A0[*D_8004A7C4] = 1;
    func_800AECC0(D_800D6B10);
    func_801A2558(*(s32 *)(*(u8 **)(sp1C + 0x88) + 0x10));
    D_800DDFD0[*D_8004A7C4] = 2;
    func_800AA018(0x10060);
    func_800AA018(0x10061);
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800E3210[*D_8004A7C4] = D_800E9E20[*D_8004A7C4] * 5.0f;
        D_800E3750[*D_8004A7C4] = D_800E9E20[*D_8004A7C4] * D_8021D918;
        D_800E3C90[*D_8004A7C4] = 5.0f;
    } else {
        D_800E3210[*D_8004A7C4] = D_800E9E20[*D_8004A7C4] * 4.0f;
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 4.0f;
    }
    func_800AFA14();
}
