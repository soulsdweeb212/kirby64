#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x30]; Vec3f pos; } Unk10;
typedef struct { u8 pad[0x10]; Unk10 *unk10; } Unk3C;
typedef struct { u8 pad[0x3C]; Unk3C *unk3C; } UnkObj;
typedef struct { s32 unk0[6]; s32 unk18; } D7098;

extern s32 *D_8004A7C4;
extern D7098 D_800D7098;
extern UnkObj *D_800DE350[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E9FE0[];
extern s32 D_800EA360[];
void func_800A7678(s32);
void *func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800A9760(u32);

void func_801DF3F0_ovl11(void) {
    Unk10 *sp3C = D_800DE350[*D_8004A7C4]->unk3C->unk10;
    Vec3f pos;

    D_800E9FE0[*D_8004A7C4] = 1;
    D_800D7098.unk18--;
    if (D_800D7098.unk18 < 0) {
        D_800D7098.unk18 = 0;
    }
    pos = sp3C->pos;
    switch (D_800EA360[*D_8004A7C4]) {
    case 1:
        func_800A7F74(6, 2, 3, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A9760(0x10074);
        break;
    case 2:
        func_800A7F74(6, 2, 6, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A9760(0x10075);
        break;
    case 3:
        func_800A7F74(6, 2, 9, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A9760(0x10076);
        break;
    }
    sp3C = D_800DE350[*D_8004A7C4]->unk3C->unk10;
    sp3C->pos = pos;
    func_800A7678(0x1C3);
}
