#include "common.h"

typedef struct 
{
  u8 f0;
  u8 f1;
  u16 f2;
  u16 f4;
  u16 pad6;
  s32 f8;
  u16 *fC;
  u16 *f10;
} S;
typedef struct 
{
  u8 f0;
  u8 f1;
} T;
extern u16 *D_800D5238[];
extern void func_800047B0(s32);
extern void func_800047D0(s32);
extern void func_800047F0(s32);
void func_800BA7A0(T *a0, S *s, s32 a2)
{
  u16 op;

  while (s->f2 == 0)
  {
    op = *s->f10;
    switch (op >> 13)
    {
      case 0:
        s->f10 = D_800D5238[s->f0];
        break;

      case 1:
        s->f2 = op & 0x1FFF;
        s->f10++;
        if (a0->f0 == 0)
        {
          func_800047F0(a2);
          func_800047B0(a2);
          a0->f0 = s->f1 = 1;
        }
        break;

      case 2:
        s->f2 = op & 0x1FFF;
        s->f10++;
        if (a0->f0 != 0)
        {
          func_800047D0(a2);
          a0->f0 = s->f1 = 0;
        }
        break;

      case 3:
        s->f4 = op & 0x1FFF;
        s->fC = ++s->f10;
        break;

      case 4:
        if (--s->f4 != 0)
        {
          s->f10 = s->fC;
          break;
        }
        s->f10++;
        break;
    }
  }
}
