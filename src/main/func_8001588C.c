#include "common.h"

typedef struct 
{
  u32 w0;
  u32 w1;
} Gfx;
typedef struct 
{
  s32 id;
  Gfx *dl;
  Gfx *dl2;
} DLLink;
typedef struct 
{
  f32 dist;
  DLLink *dls;
} DLDist;
typedef struct DObj
{
  u8 pad0[8];
  struct DObj *next;
  s32 unkC;
  struct DObj *unk10;
  s32 unk14;
  u8 pad18[0x50 - 0x18];
  DLLink *unk50;
  u8 unk54;
  u8 pad55[0x80 - 0x55];
  s32 unk80;
} DObj;
typedef struct GObj
{
  u8 pad[0x3C];
  DObj *unk3C;
} GObj;
extern Gfx *D_8004A3D0[4];
extern s32 D_8004A404;
extern f32 D_8004AA94;
extern Gfx *D_8004ABA0;
extern Gfx *D_8004ABA8[4];
s32 func_80011180(Gfx **, DObj *);
long long func_80013300(DObj *, Gfx **);
void func_8001588C(DObj *dobj)
{
  unsigned int seg = 0;
  s32 t3;
  DLLink *link;
  Gfx *saved;
  s32 i;
  s32 pad;
  f32 scale;
  DObj *child;
  if (!(dobj->unk54 & 2))
  {
    scale = D_8004AA94;
    link = dobj->unk50;
    saved = D_8004ABA0;
    t3 = func_80011180(&D_8004ABA0, dobj);
    if ((link != NULL) && (!(dobj->unk54 & 1)))
    {
      while (link->id != 4)
      {
        if (link->dl2 != NULL)
        {
          if (link->dl != NULL)
          {
            Gfx *_g = D_8004A3D0[link->id]++;
            _g->w0 = 0xDE000000;
            _g->w1 = (u32) link->dl;
          }
          while (D_8004ABA0 != D_8004ABA8[link->id])
          {
            *D_8004A3D0[link->id] = *D_8004ABA8[link->id];
            D_8004A3D0[link->id]++;
            D_8004ABA8[link->id]++;
          }

          if (dobj->unk80 != 0)
          {
            if (seg == 0)
            {
              seg = D_8004A404;
              func_80013300(dobj, &D_8004A3D0[link->id]);
            }
            else
            {
              Gfx *_g = D_8004A3D0[link->id]++;
              _g->w1 = seg;
              _g->w0 = 0xDB060038;
            }
          }
          {
            Gfx *_g = D_8004A3D0[link->id]++;
            if (!t3)
            {
            }
            _g->w0 = 0xDE000000;
            _g->w1 = (u32) link->dl2;
          }
        }
        link++;
      }

    }
    if (dobj->unk10 != NULL)
    {
      func_8001588C(dobj->unk10);
    }
    D_8004ABA0 = saved;
    for (i = 0; i < 2; i++)
    {
      if (D_8004ABA0 < D_8004ABA8[i * 2])
      {
 D_8004ABA8[i * 2] = D_8004ABA0; if (t3 && ((dobj->unk14 == 1) || (dobj->next != NULL))) { Gfx *_g = D_8004A3D0[i * 2]++; _g->w0 = 0xD8380002; _g->w1 = 0x40; }
      }
      if (D_8004ABA0 < D_8004ABA8[(i * 2) + 1])
      {
        do
        {
          D_8004ABA8[(i * 2) + 1] = D_8004ABA0;
        }
        while (0);
        if (t3 && ((dobj->unk14 == 1) || (dobj->next != NULL)))
        {
          Gfx *_g = D_8004A3D0[(i * 2) + 1]++;
          _g->w1 = 0x40;
          _g->w0 = 0xD8380002;
        }
      }
    }

    D_8004AA94 = scale;
  }
  if (dobj->unkC == 0)
  {
    for (child = dobj->next; child != NULL; child = child->next)
    {
      func_8001588C(child);
    }

  }
}
