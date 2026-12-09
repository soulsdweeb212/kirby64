#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 p[0x50]; u8 f50; } A;
typedef struct { u8 p[0x84]; A *f84; } B;
extern s32 *D_8004A7C4;
extern B *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E8920[];
extern void func_800F8728(s32, f32, f32);
extern void func_80112A40(s32, V3 *, V3 *);
void func_800B6144(s32 arg0)
{
  B *b;
  A *a;
  s32 type;
  V3 in;
  V3 out;

  b = D_800E1B50[*D_8004A7C4];
  a = b->f84;
  if (D_800E8920[*D_8004A7C4] != 0 && a != NULL)
  {
    type = a->f50;
    if (type != 0x14)
    {
      in.x = D_800E25D0[*D_8004A7C4];
      in.y = D_800E2790[*D_8004A7C4];
      in.z = D_800E2950[*D_8004A7C4];
      func_80112A40(type, &in, &out);
      if (out.x != 0.0f || out.z != 0.0f)
      {
        func_800F8728(*D_8004A7C4, out.x, out.z);
      }
      D_800E25D0[*D_8004A7C4] += out.x;
      D_800E2790[*D_8004A7C4] += out.y;
      D_800E2950[*D_8004A7C4] += out.z;
    }
  }
}
