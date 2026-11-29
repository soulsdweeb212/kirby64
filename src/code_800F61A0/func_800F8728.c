#include "common.h"

typedef struct { f32 x, y, z; } Vec3f_;
struct Unk800F8728 { s32 unk0; s32 unk4; s32 unk8; f32 unkC; };
typedef struct { s32 unk0; struct Unk800F8728 *unk4; s32 unk8; s32 unkC; } Ent16;
typedef struct { s32 unk0; Ent16 *unk4; } Holder;

void func_8001E344(Vec3f_ *, struct Unk800F8728 *, f32);
f32 sqrtf(f32);
void func_800F8570(s32);
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern f32 D_80128790;
extern Holder *D_80129114;

f32 func_800F8728(s32 arg0, f32 arg1, f32 arg2) {
    struct Unk800F8728 *e;
    Vec3f_ v;
    f32 *p;
    f32 res;

    e = D_80129114->unk4[D_800E5F90[arg0]].unk4;
    p = &D_800E6BD0[arg0];
    func_8001E344(&v, e, *p);
    res = 1.0f / sqrtf(v.x * v.x + v.z * v.z);
    v.x *= res;
    v.z *= res;
    res = v.x * arg1 + v.z * arg2;
    *p += (res / e->unkC) * D_80128790;
    func_800F8570(arg0);
    return res;
}
