#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern u16 D_80196D68;

s32 func_80121194(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u16 *);
s32 func_80153984_ovl5(void);
s32 func_80179060_ovl5(f32);

void func_80177CBC_ovl5(s32 arg0) {
    u16 sp24[2];
    f32 f;

    sp24[0] = D_80196D68;
    D_800E8920[*D_8004A7C4] = 0;
    func_80153984_ovl5();
    if (func_80151E94_ovl5(sp24) != 0) {
        return;
    }
    if ((D_8012E7C0[0xB9] == 0) && !(*(s32 *)(D_8012E7C0 + 0x34) & 1) && (func_80121194() != 0)) {
        *(s32 *)(D_8012E7C0 + 0x34) |= 1;
    }
    if (((D_8012E7C0[0x17] != 0) && (D_8012E7C0[0xB] == 4)) || (D_8012E7C0[0xB] == 3)) {
        func_80122F6C(6, 6);
        return;
    }
    if (func_80179060_ovl5(60.0f) == 0) {
        if (D_800E8920[*D_8004A7C4] != 0) {
            func_80122F6C(1, 3);
        } else {
            func_80122F6C(6, 6);
        }
    }
    D_800E6690[*D_8004A7C4] = *(f32 *)(D_8012E7C0 + 0xBC) * D_800E6A10[*D_8004A7C4];
    f = *(f32 *)(D_8012E7C0 + 0xC0);
    if (f < 0.0f) {
        D_800E6850[*D_8004A7C4] = -f;
    } else {
        D_800E6850[*D_8004A7C4] = f;
    }
}
