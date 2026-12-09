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
void func_800BA90C(T *a0, S *s)
{
  while (s->f2 == 0)
  {
    switch (*s->f10 >> 13)
    {
      case 0:
        s->f10 = D_800D5238[s->f0];
        break;

      case 1:
        s->f2 = *s->f10 & 0x1FFF;
        s->f10++;
        s->f1 = 1;
        break;

      case 2:
        s->f2 = *s->f10 & 0x1FFF;
        s->f10++;
        s->f1 = 0;
        break;

      case 3:
        s->f4 = *s->f10 & 0x1FFF;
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
