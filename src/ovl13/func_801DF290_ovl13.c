#include "common.h"

typedef struct {
    s32 unk0;
    f32 unk4;
} S_Pair;

extern void func_800A4270(void *, s32);
extern s32 func_800AEC08(s32, s32, s32);
extern void func_800B1900(s32);
extern s32 func_80018A44(s32);
extern s32 func_800F9888(S_Pair *, f32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E2B10[], D_800E2CD0[], D_800E2E90[];
extern s32 D_800E5F90[], D_800E6150[];
extern f32 D_800E6A10[];
extern f32 D_800E6BD0[], D_800E6D90[];
extern u8 D_800E76C0[];
extern u8 D_800E7730[];
extern s16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800EC2E0[];
extern char D_801E3054[];

s32 func_801DF290_ovl13(void) {
    s32 id;
    s32 n;
    S_Pair p;
    f32 dist;

    id = func_800AEC08(0x1A, 0xE, 0x50);
    if ((id >= 0x1E) || (id == -1)) {
        func_800A4270(D_801E3054, id);
        func_800B1900(id & 0xFFFF);
        return -1;
    }
    D_800E76C0[id] = 0xFF;
    D_800E7730[id] = 4;
    D_800E77A0[id] = 0x2D;
    D_800E7880[id] = 0;
    D_800E25D0[id] = D_800E2B10[id] = D_800E25D0[*D_8004A7C4];
    D_800E2790[id] = D_800E2CD0[id] = D_800E2790[*D_8004A7C4] + 360.0f;
    D_800E2950[id] = D_800E2E90[id] = D_800E2950[*D_8004A7C4];
    D_800E8E60[*D_8004A7C4] = 0;
    p.unk0 = D_800E5F90[*D_8004A7C4];
    p.unk4 = D_800E6BD0[*D_8004A7C4];
    n = func_80018A44(0x10);
    dist = D_800E6A10[*D_8004A7C4] * ((n - 1) * 40.0f);
    if (func_800F9888(&p, dist) == 0) {
        D_800E5F90[id] = D_800E6150[id] = p.unk0;
        D_800E6BD0[id] = D_800E6D90[id] = p.unk4;
    } else {
        D_800E5F90[id] = D_800E5F90[*D_8004A7C4];
        D_800E6BD0[id] = D_800E6BD0[*D_8004A7C4];
    }
    D_800EC2E0[id] = func_80018A44(3);
    return id;
}
