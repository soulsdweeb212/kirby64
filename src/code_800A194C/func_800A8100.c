#include "common.h"

typedef struct { u8 p[0x4]; f32 f4, f8, fC; } V;
typedef struct { u8 p[0x48]; void *f48; V *f4C; } O;
typedef struct { s32 f0; u8 p[0x38]; void *f3C; } S;
typedef struct { u8 p[4]; S *f4; } A3;
typedef struct { u8 p[0x44]; u32 f44; } G;
typedef struct { f32 x, y, z; } Vec;
extern O *func_800A19EC(s32, s32);
extern void func_800B2340(Vec *, void *, s32);
extern S *D_8004A7C4;
extern G *D_800D6FB8;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];

O *func_800A8100(s32 arg0, s32 arg1, s32 arg2, A3 *arg3) {
    s32 idx;
    O *o;
    Vec v;

    if (!(D_800D6FB8->f44 & (0x10000 << arg1))) {
        o = func_800A19EC((arg1 * 8) | arg0, arg2);
        if (o != NULL) {
            if (arg3 == NULL) {
                idx = D_8004A7C4->f0;
            } else {
                idx = arg3->f4->f0;
            }
            if (o->f4C != NULL) {
                if (arg3 == NULL) {
                    o->f4C->f4 = D_800E25D0[idx];
                    o->f4C->f8 = D_800E2790[idx];
                    o->f4C->fC = D_800E2950[idx];
                } else {
                    func_800B2340(&v, arg3, idx);
                    o->f4C->f4 = v.x;
                    o->f4C->f8 = v.y;
                    o->f4C->fC = v.z;
                }
                return o;
            } else {
                if (arg3 == NULL) {
                    arg3 = D_8004A7C4->f3C;
                }
                o->f48 = arg3;
            }
            return o;
        }
        return NULL;
    }
    return NULL;
}
