#include "common.h"

typedef struct P { u8 p0[8]; struct P *f8; u8 pc[4]; struct P *f10; struct P *f14; } P;
P *func_8000BE90(P *a);

extern f32 D_800406A4;
void func_8000C144(void *arg0, s32 arg1, f32 arg2)
{
  void *var_v0;
  var_v0 = *((void **) (((s8 *) arg0) + 0x90));
  if (var_v0 != NULL)
  {
    do
    {
      *((s8 *) (((s8 *) var_v0) + 5)) = 0;
      var_v0 = *((void **) (((s8 *) var_v0) + 0));
    }
    while (var_v0 != NULL);
  }
  *((s32 *) (((s8 *) arg0) + 0x94)) = arg1;
  *((f32 *) (((s8 *) arg0) + 0x98)) = (f32) D_800406A4;
  *((f32 *) (((s8 *) arg0) + 0xA0)) = arg2;
}

void func_8000C10C(void *, s32, f32);
extern f32 D_800406A8;

