#include "common.h"

typedef struct
{
  u32 w0;
  u32 w1;
} Gwords;
typedef union
{
  Gwords words;
  long long force_structure_alignment;
} Gfx;
typedef struct
{
  s32 id;
  Gfx *dl;
} DLLink;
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
extern Gfx *D_8004A3D0[4];
extern u32 D_8004A404;
s32 func_80011180();
void func_80013300(DObj *, Gfx **);

#define gDma1p(pkt, c, s, l, p) do { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = ((c) << 24) | ((p) << 16) | (l); _g->words.w1 = (u32)(s); } while (0)
#define gSPDisplayList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 0)
#define gSPPopMatrix(pkt) do { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xD8380002; _g->words.w1 = 0x40; } while (0)
#define gSPSegment(pkt, seg, base) do { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB060000 | ((seg) * 4); _g->words.w1 = (u32)(base); } while (0)

void func_800143D4(DObj *dobj, DLLink *link)
{
  s32 t4;
  s32 idx;
  Gfx *start;
  Gfx *end;
  Gfx *p;
  u32 seg;
  idx = -1;
  if ((link == NULL) || (dobj->unk54 != 0))
  {
    return;
  }
  start = D_8004A3D0[link->id];
  t4 = func_80011180(&D_8004A3D0[link->id], dobj);
  end = D_8004A3D0[link->id];
  if (link->dl != NULL)
  {
    seg = D_8004A404;
    func_80013300(dobj, &D_8004A3D0[link->id]);
    gSPDisplayList(D_8004A3D0[link->id]++, link->dl);
    if (t4 && ((dobj->unk14 == 1) || (dobj->next != NULL)))
    {
      gSPPopMatrix(D_8004A3D0[link->id]++);
    }
  }
  else
  {
    idx = link->id;
  }
  for (link++; link->id != 4; link++)
  {
    if (link->dl == NULL)
    {
      continue;
    }
    for (p = start; p != end; p++)
    {
      *D_8004A3D0[link->id] = *p;
      D_8004A3D0[link->id]++;
    }
    if (dobj->unk80 != 0)
    {
      gSPSegment(D_8004A3D0[link->id]++, 14, seg);
    }
    gSPDisplayList(D_8004A3D0[link->id]++, link->dl);
    if (t4 && ((dobj->unk14 == 1) || (dobj->next != NULL)))
    {
      gSPPopMatrix(D_8004A3D0[link->id]++);
    }
  }
  if (idx != -1)
  {
    D_8004A3D0[idx] = start;
  }
}
