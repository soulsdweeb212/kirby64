#include "common.h"

typedef struct {
    f32 unk0;
    f32 unk4;
    u8 pad8[0x1C - 0x8];
    f32 unk1C;
} S_800D70D8;

extern s32 *D_8004A7C4;
extern s32 D_800D7098[];
extern S_800D70D8 D_800D70D8;
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];

void func_8021FEBC_ovl18(void) {
    s32 temp;
    u8 *p;

    p = D_800E1B50[*D_8004A7C4];
    if (p[0x3D] == 7) {
        D_800D7098[2] = 1;
    }
    if (((D_800D7098[1] < 0) ? -D_800D7098[1] : D_800D7098[1]) >= 2) {
        D_800D7098[2] = -D_800D7098[2];
    }
    temp = D_800D7098[1] + D_800D7098[2];
    D_800E2790[*D_8004A7C4] = D_800D70D8.unk1C * 3.0f * temp + D_800D70D8.unk4;
    D_800D7098[1] = temp;
}
