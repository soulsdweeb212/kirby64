#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DEF90[];
extern f32 D_800E2790[];
extern f32 D_800E3C90[];
extern f32 D_800E6850[];
extern u8 D_800E7880[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
void func_800B72AC(s32 arg0);
f32 func_800F9828(void *, s32);
f32 func_8019B608(s32);

extern f32 D_8021CE78;
extern f32 D_8021CE7C;
extern f32 D_8021CE80;
extern f32 D_8021CE84;
extern f32 D_8021CE88;

void func_801D3720_ovl8(s32 arg0) {
    f32 temp;

    D_800DEF90[*D_8004A7C4] = func_800B72AC;
    switch (D_800E7880[*D_8004A7C4]) {
    case 1:
        temp = func_800F9828((void *)*D_8004A7C4, 0);
        if (temp == D_8021CE78) {
            D_800EB160[*D_8004A7C4] = func_8019B608(0);
        } else if (temp > 0.0f) {
            D_800EB160[*D_8004A7C4] = 1.0f;
        } else {
            D_800EB160[*D_8004A7C4] = -1.0f;
        }
        if (D_800EB160[*D_8004A7C4] == 1.0f) {
            D_800EADE0[*D_8004A7C4] = 4.0f;
        } else {
            D_800EADE0[*D_8004A7C4] = -4.0f;
        }
        if (D_800EB160[*D_8004A7C4] == 1.0f) {
            D_800EAFA0[*D_8004A7C4] = D_8021CE7C;
        } else {
            D_800EAFA0[*D_8004A7C4] = D_8021CE80;
        }
        break;
    case 2:
        if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
            D_800EADE0[*D_8004A7C4] = 4.0f;
        } else {
            D_800EADE0[*D_8004A7C4] = -4.0f;
        }
        if (D_800E2790[*D_8004A7C4] < D_800E2790[0] + 20.0f) {
            D_800EAFA0[*D_8004A7C4] = D_8021CE84;
        } else {
            D_800EAFA0[*D_8004A7C4] = D_8021CE88;
        }
        break;
    }
    D_800E6850[*D_8004A7C4] = 4.0f;
    D_800E3C90[*D_8004A7C4] = 4.0f;
    D_800DDC50[*D_8004A7C4] = 1;
}
