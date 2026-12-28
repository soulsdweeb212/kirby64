#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern u8 D_800E7880[];
extern f32 D_800EA6E0[];

extern f32 D_8021DD1C;
extern f32 D_8021DD20;
extern f32 D_8021DD24;
extern f32 D_8021DD28;
extern f32 D_8021DD2C;
extern f32 D_8021DD30;
extern f32 D_8021DD34;
extern f32 D_8021DD38;

void func_8021134C_ovl8(s32 arg0) {
    if ((D_800E7880[*D_8004A7C4] == 1) || (D_800E7880[*D_8004A7C4] == 3)) {
        if ((D_800E3210[*D_8004A7C4] < 4.0f) && (D_800EA6E0[*D_8004A7C4] < D_8021DD1C)) {
            D_800EA6E0[*D_8004A7C4] += D_8021DD20;
        } else if ((D_800E3210[*D_8004A7C4] > -4.0f) && (D_8021DD24 < D_800EA6E0[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] -= D_8021DD28;
        }
    } else {
        if ((D_800E3210[*D_8004A7C4] > -4.0f) && (D_8021DD2C < D_800EA6E0[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] -= D_8021DD30;
        } else if ((D_800E3210[*D_8004A7C4] < 4.0f) && (D_800EA6E0[*D_8004A7C4] < D_8021DD34)) {
            D_800EA6E0[*D_8004A7C4] += D_8021DD38;
        }
    }
}
