#include "common.h"
typedef struct EnvNode
{
  struct EnvNode *next;
  u8 type;
  u8 unk5;
  u16 unk6;
  u16 unk8;
  u8 padA[2];
  union 
  {
    struct 
    {
      u8 c;
      u8 d;
      u8 e;
    } b;
    f32 f;
    s32 i;
  } uC;
  union 
  {
    f32 f;
    s32 i;
  } u10;
} EnvNode;
extern EnvNode *D_80096510;
f32 func_8001E9A0(u8);
f32 func_80037080(s32);
s32 func_8001E9EC(EnvNode **arg0, f32 *arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5)
{
  EnvNode *n;
  s32 ret;
  s32 x;
  ret = 0;
  if (D_80096510 != NULL)
  {
    n = D_80096510;
    D_80096510 = D_80096510->next;
    n->type = arg2;
    *arg0 = n;
    ret = arg5 << 14;
    switch (arg2)
    {
      case 1:
        n->unk8 = 0;
        n->unk6 = 0x103 - arg3;
        n->uC.b.c = arg4 >> 1;
        n->uC.b.d = 0x7F - n->uC.b.c;
        *arg1 = n->uC.b.d;
        break;

      case 2:
        n->unk6 = 0x100 - arg3;
        n->unk8 = n->unk6;
        n->unk5 = 0;
        n->uC.b.e = 0x7F - arg4;
        n->uC.b.d = 0x7F;
        n->uC.b.c = 0x7F;
        *arg1 = 127.0f;
        break;

      case 3:
        n->unk6 = 0x100 - arg3;
        n->unk8 = 0;
        n->uC.b.c = 0x7F;
        n->uC.b.d = arg4;
        *arg1 = n->uC.b.c;
        break;

      case 4:
        n->unk6 = 0x100 - arg3;
        n->unk8 = 0;
        n->uC.b.d = arg4;
        n->uC.b.c = 0x7F - arg4;
        *arg1 = n->uC.b.c;
        break;

      case 0x80:
        n->uC.f = func_8001E9A0(arg4);
        n->unk8 = 0;
        n->unk6 = 0x103 - arg3;
        *arg1 = 1.0f;
        break;

      case 0x81:
        n->unk6 = 0x100 - arg3;
        n->unk8 = n->unk6;
        n->unk5 = 0;
        x = func_8001E9A0(arg4);
        n->uC.f = func_80037080(-x);
        n->u10.f = func_80037080(x);
        *arg1 = n->u10.f;
        break;

      case 0x82:
        n->unk6 = 0x100 - arg3;
        n->unk8 = n->unk6;
        x = func_8001E9A0(arg4);
        n->u10.i = x * 2;
        n->uC.i = x;
        *arg1 = func_80037080(x);
        break;

      case 0x83:
        n->unk6 = 0x100 - arg3;
        n->unk8 = n->unk6;
        x = func_8001E9A0(arg4);
        n->uC.i = -x;
        n->u10.i = x * 2;
        *arg1 = func_80037080(-x);
        break;

    }

  }
  return ret;
}

