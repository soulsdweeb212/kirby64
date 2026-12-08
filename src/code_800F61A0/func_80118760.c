#include "common.h"

typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct { u8 pad[0x1C]; Vec3f pos; } Obj;
typedef struct { s32 f0; char p[0x38]; Obj *f3c; } A;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
void func_80118760(A *a)
{
  Vec3f *v = (Vec3f *) a->f3c;
  s32 i = a->f0;
  ((Obj *) v)->pos.x = D_800E25D0[i];
  ((Obj *) v)->pos.y = D_800E2790[i];
  v = &((Obj *) v)->pos;
  v->z = D_800E2950[i];
}
