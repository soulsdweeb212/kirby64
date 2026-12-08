#include "common.h"

typedef struct 
{
  f32 a;
  f32 b;
  f32 c;
  f32 d;
} Plane;
typedef struct 
{
  u16 n;
  u16 pl;
  f32 p4;
  f32 x0;
  f32 x1;
  f32 y0;
  f32 y1;
} Ent;
typedef struct 
{
  u8 pad[0x38];
  Ent *ents;
  u32 cnt;
  Plane *planes;
} Q;
typedef struct 
{
  Q *q;
  s32 count;
} P;
typedef struct {
  u8 pad[0x40];
  Ent *ents[3];
  s32 ids[1];
} H;
extern P *D_8012BD48;
extern H D_8012BCA0;
void func_8010DDA4(f32 *arg0, s32 arg1)
{
  Ent *e;
  u32 i;
  u32 idx;
  u32 lo;
  u32 hi;
  u32 k;
  u32 n;
  Plane *pl;
  f32 x, y, z;

  e = D_8012BD48->q->ents;
  if (e == NULL) return;
  if (arg0[0] < D_8012BD48->q->ents[0].x0) return;
  n = D_8012BD48->q->cnt;
  do {
  lo = 0;
  hi = n;
  if (D_8012BD48->q->ents[n - 1].x0 <= arg0[0]) {
    idx = n;
  } else {
    while (1) {
      i = (lo + hi) >> 1;
      if (D_8012BD48->q->ents[i].x0 <= arg0[0] && arg0[0] < D_8012BD48->q->ents[i + 1].x0) {
        idx = i + 1;
        break;
      }
      if (arg0[0] < D_8012BD48->q->ents[i].x0) {
        hi = i;
      } else {
        lo = i;
      }
    }
  }
  } while (0);
  for (i = 0; i != idx; i++, e++) {
    pl = D_8012BD48->q->planes + e->pl;
    x = arg0[0];
    if (x <= e->x1) {
      y = arg0[1];
      if (e->y0 <= y && y <= e->y1) {
        for (k = 0; k < e->n; k++, pl++) {
          z = arg0[2];
          if (pl->a * x + pl->b * y + pl->c * z + pl->d > 0.0f) {
            break;
          }
        }
        if (k == e->n) {
          D_8012BCA0.ents[D_8012BD48->count] = e;
          D_8012BCA0.ids[D_8012BD48->count] = arg1;
          D_8012BD48->count++;
        }
      }
    }
  }
}
