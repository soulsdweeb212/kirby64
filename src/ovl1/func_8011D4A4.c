#include "common.h"

typedef struct 
{
  u8 p0[4];
  u8 type;
  u8 p1[3];
  void *obj;
  f32 f[7];
} Item;
typedef struct 
{
  u8 p0[0x1C];
  s32 n;
  Item *items;
} Grp;
typedef struct 
{
  u8 p0[0x154];
  s32 idx;
  s32 p;
  s32 key;
} Gl;
extern s32 *D_8004A7C4;
extern void **D_800DFBD0[];
extern Gl D_8012E7C0;
Grp *func_80111574(s32, s32);
void func_80111C4C(Grp *);
Grp *func_8011D4A4(f32 arg0)
{
  int new_var;
  Grp *g;
  Item *it;
  s32 i;
  g = func_80111574(D_8012E7C0.key, *D_8004A7C4);
  i = 0;
  it = g->items;
  if (g->n > 0)
  {
    do
    {
      if (arg0 != 1.0f)
      {
        switch (it->type)
        {
          case 1:
            it->f[3] *= arg0;
            break;

          case 2:
            it->f[0] *= arg0;
            it->f[1] *= arg0;
            it->f[2] *= arg0;
            new_var = 4;
            it->f[3] *= arg0;
            it->f[new_var] *= arg0;
            it->f[5] *= arg0;
            it->f[6] *= arg0;
            break;

        }

      }
      if ((it->obj == 0) && (D_8012E7C0.idx != 0))
      {
        it->obj = D_800DFBD0[*D_8004A7C4][D_8012E7C0.idx];
      }
      i++;
      it++;
    }
    while (i < g->n);
  }
  func_80111C4C(g);
  return g;
}
