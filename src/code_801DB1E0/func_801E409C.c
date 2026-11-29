#include "common.h"

extern void func_800A4270(void *);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800B1900(s32);
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern u8 D_800E76C0[];
extern s8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern u8 D_801F4AC8[];

void func_801E409C(void) {
    s32 pad[3];
    s32 id;

    id = func_800AEC08(0x18, 0x1E, 0x3C);
    if ((id >= 0x3C) || (id == -1)) {
        func_800A4270(D_801F4AC8);
        func_800B1900(id & 0xFFFF);
        return;
    }
    D_800DDC50[id] = D_800DDC50[*D_8004A7C4];
    D_800E76C0[id] = 0xFF;
    D_800E7730[id] = 1;
    D_800E77A0[id] = 1;
    D_800E7880[id] = D_800E9560[*D_8004A7C4];
    D_800E9560[*D_8004A7C4]++;
    D_800EA360[*D_8004A7C4]++;
    D_800E25D0[id] = D_800E25D0[*D_8004A7C4] + -60.0f;
    D_800E2790[id] = D_800E2790[*D_8004A7C4] + 20.0f + 4.0f;
    D_800E2950[id] = D_800E2950[*D_8004A7C4] + -10.0f;
    D_800E8E60[id] = D_800E8E60[*D_8004A7C4];
    D_800E9AA0[id] = D_800E9AA0[*D_8004A7C4];
}
