#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern s32 D_800E8E60[];
extern s32 D_800E9AA0[];

void func_800A4794(Vec3f *, void *);
void func_800A7678(s32);
s32 func_801ACD48(s32, s32);

void func_801D7E34_ovl8(s32 arg0, s32 arg1, f32 arg2) {
    s32 idx;
    Vec3f pos;

    if (arg1 == 0 && (s32) arg2 == 1) {
        idx = func_801ACD48(10, 0);
        if (idx != 0) {
            func_800A4794(&pos, D_800E9AA0[*D_8004A7C4] ? *(void **)(D_800DFBD0[*D_8004A7C4] + 0x1C)
                                                         : *(void **)(D_800DFBD0[*D_8004A7C4] + 0x14));
            D_800E25D0[idx] = D_800E2B10[idx] = pos.x;
            D_800E2790[idx] = D_800E2CD0[idx] = pos.y;
            D_800E2950[idx] = D_800E2E90[idx] = pos.z;
            D_800E8E60[idx] = 1;
            func_800A7678(0x169);
        }
    }
}
