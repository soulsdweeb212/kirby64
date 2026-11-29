#include "common.h"

typedef struct Q
{
  u8 p0[8];
  f32 f8;
} Q;
typedef struct O
{
  u8 p0[0x18];
  Q *q18;
  u8 p1c[0x10];
  u32 f2C;
  u8 p30[4];
  s32 f34;
} O;
typedef struct Msg
{
  s16 t;
  s32 w;
  s32 w2;
} Msg;
extern s32 func_80025DE8(Q *, u32 *);
extern void func_80026060(void *, Msg *, u32);
void func_800263F0(O *o)
{
  Msg *new_var;
  Msg m;
  u32 sp1C;
  if (o->f34 == 1)
  {
    if ((o->q18 != NULL) && (func_80025DE8(o->q18, &sp1C) != 0))
    {
      m.t = 0;
      new_var = &m;
      func_80026060(((u8 *) o) + 0x50, new_var, o->f2C * sp1C);
    }
  }
}
