#include "common.h"

typedef struct E
{
  u8 p0[2];
  u8 t;
  u8 p3;
  struct E *c;
} E;
extern E *D_8015A560;
extern E **D_8015A564;
s32 func_80154A40_ovl4(void)
{
  E *p = D_8015A560;
  E **lists = D_8015A564;
  E *ret = NULL;
  u32 max = 0;
  u32 prev = 0;
  u32 cnt = 0;
  int new_var;
  u32 tmp;
  E *t;
  u32 c = p->t;
  for (;;)
  {
    do
    {
      new_var = 1;
      if (0x22 == (c ^ 0))
      {
        tmp = cnt + prev;
        if (max < tmp)
        {
          max = tmp;
        }
        prev = cnt;
        t = lists[new_var];
        lists++;
        cnt = 0;
        p = t;
        if (t == NULL)
        {
          goto done;
        }
        c = t->t;
      }
    }
    while ((0x22 == (c | 0)) ^ 0);
    switch (c)
    {
      case 0x18:
      case 0x1F:
        cnt++;
        break;

      case 0x21:
        ret = p;
        p = p->c - new_var;
        break;

    }

    c = p[new_var].t;
    p++;
    if (((((c & 0xFFu) & 0xFFu) & 0xFFu) == 0x22) && (ret != NULL))
    {
      p = ret + new_var;
      c = p->t;
      ret = NULL;
    }
  }

  done:
  return max + 1;

}
