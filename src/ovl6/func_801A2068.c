#include "common.h"

typedef struct { f32 x, y, z; } Pos;
typedef struct { u8 pad[4]; u8 kind; } Obj;
typedef struct { u8 pad[0x14]; f32 f14; f32 f18; f32 f1C; f32 f20; } Info;
typedef struct { u8 pad[0x84]; Info *info; } Ent;

extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
s32 func_8010DF9C(Pos *);
extern f32 func_8012BB68[];

void func_801A2068(void) {
    Ent *ent;
    s32 flag;
    Pos pos;
    s32 unused;
    Info *info;

    ent = D_800E1B50[*D_8004A7C4];
    info = ent->info;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4] + info->f14;
        pos.z = D_800E2950[*D_8004A7C4];
    } else if (D_800E8920[*D_8004A7C4] == 0) {
        pos.x = D_800E25D0[*D_8004A7C4];
        pos.y = D_800E2790[*D_8004A7C4] + info->f18;
        pos.z = D_800E2950[*D_8004A7C4];
    } else {
        pos.y = D_800E2790[*D_8004A7C4] + info->f18;
        if (1.0f == D_800E6A10[*D_8004A7C4]) {
            pos.x = D_800E25D0[*D_8004A7C4] + func_8002D6E0(D_800E17D0[*D_8004A7C4]) * info->f1C;
            pos.z = D_800E2950[*D_8004A7C4] + func_80035810(D_800E17D0[*D_8004A7C4]) * info->f1C;
        } else {
            pos.x = D_800E25D0[*D_8004A7C4] + func_8002D6E0(D_800E17D0[*D_8004A7C4]) * info->f20;
            pos.z = D_800E2950[*D_8004A7C4] + func_80035810(D_800E17D0[*D_8004A7C4]) * info->f20;
        }
    }
    flag = 0;
    switch (func_8010DF9C(&pos)) {
    case 0:
        break;
    case 3:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x180))->kind != 0) {
            flag = 1;
        }
    case 2:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x17C))->kind != 0) {
            flag |= 1;
        }
    case 1:
        if ((*(Obj **)((u8 *)func_8012BB68 + 0x178))->kind != 0) {
            flag |= 1;
        }
    }
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        if (flag != 0) {
            D_800E8AE0[*D_8004A7C4] &= ~4;
        } else {
            D_800E8AE0[*D_8004A7C4] |= 4;
        }
    } else {
        if (flag != 0) {
            D_800E8AE0[*D_8004A7C4] |= 4;
        } else {
            D_800E8AE0[*D_8004A7C4] &= ~4;
        }
    }
}
