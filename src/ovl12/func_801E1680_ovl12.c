#include "common.h"

typedef struct { s32 id; } Obj;
typedef struct { u8 pad[0x24]; f32 f24; u8 pad2[0x8]; f32 f30; f32 f34; } UnkSub;
typedef struct { s32 f0; UnkSub *f4; UnkSub *f8; } UnkFBD0;
s32 func_80018A44(s32);
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern UnkFBD0 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern s32 D_800E5F90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[];
extern f32 D_800EAC20[];
extern f32 D_801E5D84;
extern f32 D_801E5D88;
extern f32 D_801E5D8C;

void func_801E1680_ovl12(s32 arg0) {
    D_800E6BD0[D_8004A7C4->id] = D_800E6BD0[D_800E0D50[D_8004A7C4->id]];
    D_800E5F90[D_8004A7C4->id] = D_800E5F90[D_800E0D50[D_8004A7C4->id]];
    if (func_80018A44(2) != 0) {
        D_800E6A10[D_8004A7C4->id] = 1.0f;
    } else {
        D_800E6A10[D_8004A7C4->id] = -1.0f;
    }
    D_800EAC20[D_8004A7C4->id] = 0.0f;
    D_800DFBD0[D_8004A7C4->id]->f4->f24 = D_800EAC20[D_8004A7C4->id];
    D_800DFBD0[D_8004A7C4->id]->f4->f34 = D_801E5D84;
    D_800DFBD0[D_8004A7C4->id]->f8->f30 = D_801E5D88;
    D_800E64D0[D_8004A7C4->id] = D_800E6A10[D_8004A7C4->id] * 4.0f;
    D_800E6690[D_8004A7C4->id] = D_800E6A10[D_8004A7C4->id] * D_801E5D8C;
    D_800DDC50[D_8004A7C4->id] = 10;
}
