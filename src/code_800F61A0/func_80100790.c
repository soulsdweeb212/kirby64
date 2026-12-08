#include "common.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gwords;
typedef union {
    Gwords words;
    long long force_align;
} Gfx;
#define gDPSetTextureLUT(pkt, type) \
    { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xE3001001; _g->words.w1 = (u32)(type); }
typedef struct 
{
  u8 pad[0xE];
  u16 flags;
} Tmpl;
typedef struct
{
  u8 pad0[0x16];
  u8 f16;
  u8 pad17[0x11];
  u8 f28[0x38];
} Sub;
typedef struct Node
{
  u8 pad0[8];
  struct Node *next;
  u8 padC[6];
  u8 f12;
  u8 pad13[9];
  u16 f1C;
  u16 f1E;
  f32 f20;
  f32 f24;
  f32 f28;
  f32 f2C;
  u8 pad30[0xC];
  Tmpl *tmpl;
  Sub sub[2];
} Node;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct
{
  f32 a, b;
  f32 x0, y0, x1, y1;
} Box;
extern Gfx *D_8004A3D0[];
extern Box D_8012BB98[];
void func_800FF71C(Node *, u8, u8);
s32 func_800ACE1C(u8, void *);
void func_800FF9B4(Gfx **, Sub *, V4 *, f32 *, f32, f32);
void func_80100790(s32 *arg0)
{
  Node *p;
  Box *box;
  f32 h;
  s32 ret;
  Sub *s;
  V4 v;
  Tmpl *t;
  s32 fl;
  Sub *s2;
  s32 pad;

  box = &D_8012BB98[*arg0];
  for (p = *(Node **) (arg0 + 0x13); p != NULL; p = p->next)
  {
    t = p->tmpl;
    v.x = p->f20;
    if (box->x1 < v.x)
    {
      continue;
    }
    v.y = p->f24;
    if (box->y1 < v.y)
    {
      continue;
    }
    fl = t->flags;
    if (fl & 4)
    {
      v.z = box->x1;
    }
    else
    {
      v.z = p->f1C * p->f28 + v.x;
    }
    if (v.z < box->x0)
    {
      continue;
    }
    h = p->f1E * p->f2C;
    if (fl & 8)
    {
      p->f12 ^= 1;
      s = &p->sub[p->f12];
      func_800FF71C(p, s->f16, t->flags);
      ret = func_800ACE1C(s->f16, p->sub[p->f12].f28);
      v.w = v.y + 1.0f;
      while (v.w != box->y1)
      {
        v.y = v.w - 1.0f;
        v.w = v.y + h;
        if (box->y1 < v.w)
        {
          v.w = box->y1;
        }
        func_800FF9B4(D_8004A3D0, s, &v, &box->x0, p->f28, p->f2C);
      }
    }
    else
    {
      v.w = p->f1E * p->f2C + v.y;
      if (v.w < box->y0)
      {
        continue;
      }
      p->f12 ^= 1;
      s2 = &p->sub[p->f12];
      func_800FF71C(p, s2->f16, t->flags);
      ret = func_800ACE1C(s2->f16, p->sub[p->f12].f28);
      func_800FF9B4(D_8004A3D0, s2, &v, &box->x0, p->f28, p->f2C);
    }
    if (ret != 0)
    {
      gDPSetTextureLUT(D_8004A3D0[0]++, 0);
    }
  }
}
