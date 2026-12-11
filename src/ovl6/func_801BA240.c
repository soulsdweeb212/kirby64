#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern void **D_800DFBD0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9C60[];

s32 func_80018A44(s32);
void func_800A4794(Vec3f *, void *);
void func_800A7F74(s32, s32, s32, f32, f32, f32);

void func_801BA240(s32 arg0) {
    Vec3f pos;
    void *obj;

    obj = D_800DFBD0[*D_8004A7C4][3];
    D_800E9C60[*D_8004A7C4]++;
    if (D_800E9C60[*D_8004A7C4] >= 11) {
        D_800E9C60[*D_8004A7C4] = func_80018A44(3);
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            func_800A4794(&pos, obj);
            func_800A7F74(3, 2, 0x3F, pos.x, pos.y, pos.z);
        }
    }
}
