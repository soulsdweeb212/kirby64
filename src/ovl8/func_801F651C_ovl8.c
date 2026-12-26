#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 pad[0x3B - 0xC];
    s8 unk3B;
} UnkStruct801F651C;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern UnkStruct801F651C *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA1A0[];
extern f32 D_8021D920;
void func_800B1EC8(s32, void *);
void func_801F5BD0_ovl8(s32 arg0);

void func_801F651C_ovl8(s32 arg0) {
    UnkStruct801F651C *s = D_800E1B50[*D_8004A7C4];

    if (D_800E9AA0[*D_8004A7C4] != 0) {
        D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
        D_800E3C90[*D_8004A7C4] = D_8021D920;
        D_800E6A10[*D_8004A7C4] = 1.0f;
        D_800E8920[*D_8004A7C4] = 0;
        D_800E98E0[*D_8004A7C4] = 0x5A;
        D_800E9E20[*D_8004A7C4] = 0;
        D_800E9AA0[*D_8004A7C4] = D_800E9C60[*D_8004A7C4] = D_800E9E20[*D_8004A7C4];
        D_800EA1A0[*D_8004A7C4] = 0;
        D_800E25D0[*D_8004A7C4] = s->x;
        D_800E2790[*D_8004A7C4] = s->y;
        D_800E2950[*D_8004A7C4] = s->z;
        D_800DDC50[*D_8004A7C4] = s->unk3B;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801F5BD0_ovl8);
    }
}
