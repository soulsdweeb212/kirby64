#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_801CCDC0;
void func_8000B6BC(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
s32 func_8019A900(s32 *);
s32 func_8019A9AC(f32, f32);
void func_8019BC34(f32);

void func_802169E4_ovl8(s32 arg0) {
    u8 *s0;
    s32 sp48[3];

    s0 = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(s0 + 0x98) = &D_801CCDC0;
    func_8019BC34(80.0f);
    if (s0[0x3C] == 0) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 2.0f;
    }
    func_800A9EA4(0x10046);
    func_800AECC0(D_800D6B10 * 1.5f);
    while (1) {
        if (func_8019A9AC(320.0f, 480.0f) == 3) {
            if (func_8019A900(sp48) != 0 && (f32)sp48[0] != D_800E6A10[*D_8004A7C4]) {
                if (s0[0x3C] == 0) {
                    s0[0x3C]++;
                }
            }
            if (s0[0x3C] == 0) {
                func_800AECC0(D_800D6B10);
                D_800DDC50[*D_8004A7C4] = 2;
                break;
            }
        }
        func_8000B6BC(1);
    }
}
