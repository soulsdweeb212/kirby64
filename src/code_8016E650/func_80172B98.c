#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
void func_800A4270(char *, s32);
extern s32 D_8018E478[][0x52];
extern char D_8018D798[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

Vec3f func_80172B98(s32 a, s32 b)
{
  Vec3f v;
  v.x = D_800E25D0[D_8018E478[a][b]];
  v.y = D_800E2790[D_8018E478[a][b]];
  v.z = D_800E2950[D_8018E478[a][b]];
  if (v.z == 0.0f) {
    func_800A4270(D_8018D798, a);
  }
  return v;
}
