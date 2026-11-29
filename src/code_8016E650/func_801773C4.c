#include "common.h"

typedef struct { u8 pad[0x1C]; f32 x, y, z; u8 pad2[0x8]; f32 f30, f34, f38; u8 pad3[4]; f32 f40, f44, f48; } Pos801773C4;
typedef struct { s32 id; u8 pad[0x38]; Pos801773C4 *f3C; } Obj801773C4;
extern s32 *D_8004A7C4;
extern s32 D_800DD8D0[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];

void func_801773C4(Obj801773C4 *arg0) {
    if (!(D_800DD8D0[*D_8004A7C4] & 0x40) && arg0->f3C != NULL) {
        arg0->f3C->x = D_800E25D0[*D_8004A7C4];
        arg0->f3C->y = D_800E2790[*D_8004A7C4];
        arg0->f3C->z = D_800E2950[*D_8004A7C4] + D_800E2410[*D_8004A7C4];
        arg0->f3C->f30 = D_800E4010[*D_8004A7C4];
        arg0->f3C->f34 = D_800E41D0[*D_8004A7C4];
        arg0->f3C->f38 = D_800E4390[*D_8004A7C4];
        arg0->f3C->f40 = D_800E4550[*D_8004A7C4];
        arg0->f3C->f44 = D_800E4710[*D_8004A7C4];
        arg0->f3C->f48 = D_800E48D0[*D_8004A7C4];
    }
}
