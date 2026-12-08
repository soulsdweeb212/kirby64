#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
extern f32 D_8018EB48[];
extern s32 *D_8004A7C4;
extern f32 D_800E2410[];
extern s32 D_800E98E0[];
extern f32 D_80187C94[];
extern u8 D_8018EA00[][0x52];
extern s32 D_8018E998[];
extern u8 D_8018EB58[][0x52];

void func_80174328(s32 arg0);

Vec3f func_80172B38(s32 a, s32 b)
{
  Vec3f v;
  v.x = D_80187C94[a];
  v.y = 0.0f;
  v.z = b * 450.0f;
  return v;
}


