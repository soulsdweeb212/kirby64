#include "common.h"

typedef struct { u8 p0[2]; u8 fl; } Sub;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 p[0x1C]; Vec3f pos; u8 p28[8]; Vec3f q; u8 p3C[4]; Vec3f r; } Tr;
typedef struct { s32 id; u8 p[0x38]; Tr *tr; u8 p2[0xC]; Sub *sub; } Obj;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E2E90[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern void func_800B4924(Obj *, s32);
void func_80112B4C(Obj *arg0)
{
    Vec3f *v;
    s32 i;
    Vec3f *q;
    Vec3f *r;

    v = &arg0->tr->pos;
    i = arg0->id;
    D_800E3050[i] = D_800E3210[i] = D_800E33D0[i] = 0.0f;
    func_800B4924(arg0, i);
    D_800E3050[i] = v->x - D_800E2B10[i];
    D_800E3210[i] = v->y - D_800E2CD0[i];
    D_800E33D0[i] = v->z - D_800E2E90[i];
    D_800E25D0[i] = v->x;
    D_800E2790[i] = v->y;
    D_800E2950[i] = v->z;
    if (arg0->sub->fl & 2) {
        q = &arg0->tr->q;
        r = &arg0->tr->r;
        D_800E4010[i] = q->x;
        D_800E41D0[i] = q->y;
        D_800E4390[i] = q->z;
        D_800E4550[i] = r->x;
        D_800E4710[i] = r->y;
        D_800E48D0[i] = r->z;
    }
}
