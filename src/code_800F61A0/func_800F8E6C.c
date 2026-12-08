#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { u8 pad[0xC]; f32 fC; } O;
typedef struct { u8 pad[4]; O *o; u8 p2[8]; } Ent;
typedef struct { u8 pad[4]; Ent *tab; } T;
extern T *D_80129114;
extern s32 D_800E5F90[];
extern f32 D_800E64D0[], D_800E6BD0[], D_800E6D90[], D_800E25D0[], D_800E2950[], D_800E6A10[], D_800E17D0[];
void func_8001E300(V *, O *, f32);
void func_8001E344(V *, O *, f32);
f32 func_800F89C0(V *, V *);
void func_800F8A24(s32);
void func_800F8B1C(s32);

/* NOTE: 0.1f and 6.2831855f are placeholders for rodata D_801287B0 / D_801287B4 (not loaded) */
void func_800F8E6C(s32 *arg0) {
    s32 pad0;
    O *o;
    s32 idx = *arg0;
    f32 old;
    V pos;
    V dir;
    V fwd;
    V pad1;
    s32 pad2;

    if (D_800E5F90[idx] != -1) {
        old = D_800E6BD0[idx];
        o = D_80129114->tab[D_800E5F90[idx]].o;
        D_800E6BD0[idx] += (D_800E64D0[idx] * 0.1f) / o->fC;
        if (old != D_800E6BD0[idx]) {
            D_800E6D90[idx] = old;
            func_800F8B1C(idx);
            func_800F8A24(idx);
        } else {
            D_800E6D90[idx] = D_800E6BD0[idx];
        }
        o = D_80129114->tab[D_800E5F90[idx]].o;
        func_8001E300(&pos, o, D_800E6BD0[idx]);
        D_800E25D0[idx] = pos.x;
        D_800E2950[idx] = pos.z;
        fwd.y = fwd.x = 0.0f;
        fwd.z = D_800E6A10[idx];
        func_8001E344(&dir, o, D_800E6BD0[idx]);
        dir.y = 0.0f;
        D_800E17D0[idx] = func_800F89C0(&fwd, &dir);
        if (D_800E17D0[idx] < 0.0f) {
            D_800E17D0[idx] += 6.2831855f;
        }
    }
}
