#include "common.h"

typedef struct { u16 held; u16 pressed; u8 pad[6]; } Cont_8015E850;
void func_8015ED9C(s32);
s32 func_80160810(s32);
extern Cont_8015E850 D_80048F20[];
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
extern u8 D_8018E024;
extern u8 D_8018E025;
extern u8 D_8018E1E0[];
extern u8 D_8018E224[];

void func_8015E850(s32 arg0) {
    s32 id;
    f32 speed;

    id = D_800E9AA0[*D_8004A7C4];
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800E9C60[*D_8004A7C4] = 0;
    if (D_800E98E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4]--;
        return;
    }
    if (D_8018E025 != 0) return;
    if (D_8018E024 != 0) return;
    if (func_80160810(id) == 0) return;
    if (D_8018E1E0[id] >= 10) {
        speed = 24.0f;
    } else if (D_8018E1E0[id] >= 5) {
        speed = 32.0f;
    } else {
        speed = 40.0f;
    }
    D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    if (D_8018E224[id] != 4) {
        func_8015ED9C(id);
        return;
    }
    if (D_80048F20[id].pressed & 0x8000) {
        D_800E9FE0[*D_8004A7C4] = 1;
    }
    if (D_80048F20[id].held & 0x100) {
        D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] + speed;
        if (D_800EA6E0[*D_8004A7C4] > 900.0f) {
            D_800EA6E0[*D_8004A7C4] = 900.0f;
        }
        D_800E9C60[*D_8004A7C4] = 2;
    } else if (D_80048F20[id].held & 0x200) {
        D_800EA6E0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4] - speed;
        if (D_800EA6E0[*D_8004A7C4] < -900.0f) {
            D_800EA6E0[*D_8004A7C4] = -900.0f;
        }
        D_800E9C60[*D_8004A7C4] = 1;
    }
}
