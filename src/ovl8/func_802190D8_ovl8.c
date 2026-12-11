#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E9020[];
extern s32 D_800EA360[];
void func_800B1EC8(s32, void *);
void func_80199F1C(s32);
s32 func_8019BD38();
void func_8019BE9C(s32);
void func_80218B00_ovl8(s32 arg0);

void func_802190D8_ovl8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    if (sp1C[0x3C] == 0) {
        if (func_8019BD38() != 0) {
            func_80199F1C(arg0);
        }
    }
    if (sp1C[0x3C] == 1) {
        D_800EA360[*D_8004A7C4]--;
        if (D_800EA360[*D_8004A7C4] == 0) {
            D_800E9020[*D_8004A7C4] = 0.0f;
            D_800E6690[*D_8004A7C4] = 0.0f;
            D_800DDC50[*D_8004A7C4] = 5;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_80218B00_ovl8);
            return;
        }
    }
    func_8019BE9C(0xC);
    if (sp1C[0x3C] == 2) {
        D_800E64D0[*D_8004A7C4] = *(f32 *)(sp1C + 0x20);
        D_800E6690[*D_8004A7C4] = -*(f32 *)(sp1C + 0x24);
        D_800E6850[*D_8004A7C4] = 4.0f;
    } else if (sp1C[0x3C] >= 3 && sp1C[0x3C] < 7.0f) {
        D_800E64D0[*D_8004A7C4] = *(f32 *)(sp1C + 0x20) - (sp1C[0x3C] - 2) * *(f32 *)(sp1C + 0x24);
        D_800E6690[*D_8004A7C4] = -*(f32 *)(sp1C + 0x24);
    } else if (sp1C[0x3C] == 7.0f) {
        D_800E64D0[*D_8004A7C4] = *(f32 *)(sp1C + 0x20) * 0.75f;
        D_800E6690[*D_8004A7C4] = -*(f32 *)(sp1C + 0x24);
    }
}
