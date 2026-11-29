#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern f32 D_8018DDD8, D_8018DDDC, D_8018DDE0, D_8018DDE4, D_8018DDE8, D_8018DDEC, D_8018DDF0, D_8018DDF4;
extern u8 D_8018EDE1;

void func_80180FF8(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] != 0) {
        if (D_8018EDE1 == 0) {
            if (D_800EA6E0[*D_8004A7C4] > -45.0f) {
                D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
                D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_8018DDD8 / 180.0f;
                D_800EA8A0[*D_8004A7C4] += (D_800EA6E0[*D_8004A7C4] > 0.0f) ? D_8018DDDC : D_8018DDE0;
            } else {
                D_800EA6E0[*D_8004A7C4] = -45.0f;
                D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_8018DDE4 / 180.0f;
                D_800E98E0[*D_8004A7C4] = 0;
            }
        } else {
            if (D_800EA6E0[*D_8004A7C4] < 45.0f) {
                D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
                D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_8018DDE8 / 180.0f;
                D_800EA8A0[*D_8004A7C4] += (D_800EA6E0[*D_8004A7C4] < 0.0f) ? D_8018DDEC : D_8018DDF0;
            } else {
                D_800EA6E0[*D_8004A7C4] = 45.0f;
                D_800E41D0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] * D_8018DDF4 / 180.0f;
                D_800E98E0[*D_8004A7C4] = 0;
            }
        }
    }
}
