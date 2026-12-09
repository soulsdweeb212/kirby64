#include "common.h"

typedef struct { char pad[0x30]; f32 f30; } Obj30;
typedef struct { char pad[0x20]; Obj30 *f20; Obj30 *f24; } ObjE;
extern s32 *D_8004A7C4;
extern ObjE *D_800DFBD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E8920[];
extern s32 D_8012E804;
extern f32 D_8022F850;
extern f32 D_8022F854;

void func_8022470C(void) {
    f32 temp;

    if (D_800E8920[*D_8004A7C4] != 0) {
        f32 v = 12.0f;
        D_800E6690[*D_8004A7C4] = 0.25f;
        if (v < 0.0f) {
            D_800E6850[*D_8004A7C4] = -v;
        } else {
            D_800E6850[*D_8004A7C4] = v;
        }
    } else if (D_8012E804 != 1) {
        D_800E6690[*D_8004A7C4] = D_8022F850;
        D_800E6850[*D_8004A7C4] = 0.0f;
    }
    temp = (D_800E64D0[*D_8004A7C4] * 4.0f * D_8022F854) / 180.0f;
    D_800DFBD0[*D_8004A7C4]->f20->f30 += temp;
    D_800DFBD0[*D_8004A7C4]->f24->f30 += temp;
}
