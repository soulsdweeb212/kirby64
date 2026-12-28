#include "common.h"
typedef struct 
{
  s32 idx;
  char pad[0x10];
  s32 f14;
} Arg;
typedef struct 
{
  s16 w;
  s16 h;
} Sz;
typedef struct 
{
  char pad[8];
  Sz sz;
  char pad2[4];
  s16 cx;
  s16 cy;
} Info;
typedef struct 
{
  f32 w;
  f32 h;
  f32 x0;
  f32 y0;
  f32 x1;
  f32 y1;
} Rect;
typedef struct 
{
  s32 f0;
  s32 f4;
  u16 f8;
  u16 fA;
  s16 fC;
  s16 fE;
  f32 f10;
  f32 f14;
  f32 f18;
  f32 f1C;
  char pad[0x10];
} Ent;
typedef struct 
{
  u8 c[12];
} Col12;
typedef struct 
{
  char pad0[0x13];
  u8 b13;
  u8 b14;
  u8 b15;
  u8 b16;
  u8 b17;
  u8 b18;
  u8 b19;
  u8 b1A;
  u8 b1B;
  char pad1C[4];
  f32 x;
  f32 y;
  f32 f28;
  f32 f2C;
  char pad30[0xC];
  void *f3C;
  char pad40[0x1A];
  u16 h5A;
  char pad5C[0x5E];
  u16 hBA;
} Obj;
typedef struct 
{
  Obj *obj;
  f32 f4;
  f32 f8;
  s16 id;
  u16 flags;
} Slot;
extern s32 D_80124740[];
typedef struct { s16 a, b, c, d; } Q;
extern Q *D_800D79D8[];
extern Col12 D_800D478C[];
extern u32 D_8012B9B0;
extern Ent D_8012B9B8[];
extern Rect D_8012BB98[];
extern Slot D_8012BBF8[];
extern void func_80100790(void);
extern void func_8000A5FC(Arg *, void *, s32, u32, s32);
extern s32 func_800A8C40(s32);
extern Obj *func_800AC954(Arg *, s32, s32);
void func_80100AC8(Arg *arg0)
{
  s32 idx;
  s32 id;
  Q *info;
  Rect *r;
  Ent *e;
  u32 i;
  f32 cx;
  f32 cy;
  f32 hw;
  f32 hh;
  Obj *o;
  Slot *slot;
  u16 fl;
  u16 flags;
  u8 *c;
  idx = arg0->idx;
  id = D_80124740[idx];
  func_8000A5FC(arg0, func_80100790, id & 0xFF, 0x80000000, id);
  info = D_800D79D8[((u32) (id - 10)) >> 1];
  cx = info[2].a * 0.25f;
  cy = info[2].b * 0.25f;
  r = &D_8012BB98[idx];
  info++;
  r->w = info->a * 0.5f;
  r->h = info->b * 0.5f;
  hw = r->w * 0.5f;
  hh = r->h * 0.5f;
  r->x0 = cx - hw;
  r->y0 = cy - hh;
  r->x1 = cx + hw;
  r->y1 = cy + hh;
  for (i = 0, e = D_8012B9B8; i < D_8012B9B0; i++, e++)
  {
    flags = 0;
    if (id == e->f4)
    {
      slot = &D_8012BBF8[i];
      o = func_800AC954(arg0, 1, func_800A8C40(e->f0));
      fl = e->f8;
      o->x = e->fC + r->x0;
      o->y = e->fE + r->y0;
      o->f28 = e->f10;
      o->f2C = e->f14;
      if (fl & 0x20)
      {
        o->b13 |= 2;
      }
      if (fl & 0xC0)
      {
        c = D_800D478C[e->fA].c;
        o->b14 = *c;
        o->b15 = *(++c);
        o->b16 = *(++c);
        o->b17 = 0xFF;
        if (fl & 0x40)
        {
          flags = 1;
          o->b18 = *(++c);
          o->b19 = *(++c);
          o->b1A = *(++c);
          o->b1B = 0xFF;
        }
        else
          if (fl & 0x80)
        {
          flags = 2;
        }
      }
      if ((fl & 0x105) || (e->f18 != 0.0f))
      {
        flags |= 4;
        if (fl & 0x400)
        {
          o->h5A = o->hBA = 1;
          flags |= 0x10;
        }
      }
      if ((fl & 0x200) || (e->f1C != 0.0f))
      {
        flags |= 8;
      }
      slot->obj = o;
      slot->id = idx;
      slot->f4 = o->y;
      slot->flags = flags;
      slot->f8 = 0.0f;
      o->f3C = slot;
    }
  }

  arg0->f14 = 0;
}

