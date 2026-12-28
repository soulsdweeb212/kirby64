#include "common.h"

void pad_801593A4(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

typedef struct 
{
  s32 w[7];
} Tbl7;
typedef struct Node
{
  u8 pad0[8];
  struct Node *next;
  u8 pad0C[0xB];
  u8 u17;
} Node;
typedef struct 
{
  u8 pad[0x4C];
  Node *list;
} Obj;
extern s32 *D_8004A7C4;
extern s32 D_800D6B7C;
extern s32 D_800DEC10[];
extern s32 D_800DEF90[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern Tbl7 D_8015BFF0;
extern Tbl7 D_8015C00C;
extern u8 D_8015C1E0[];
extern u8 D_8015C200[];
extern s32 D_8015C718;
extern void func_800AD1A0();
extern void func_800B1434();
void func_8000A5FC(Obj *, void *, s32, s32, s32);
void func_8000B6BC(s32);
void func_800ACBDC(Obj *);
void func_800B1F68(s32, void *);
Node *func_8015C740(Obj *, void *);
void func_801593A4(Obj *arg0)
{
  s32 sel;
  s32 v;
  Node *s0;
  Node *n;
  s32 pad0;
  s32 pad1;
  Tbl7 t1 = D_8015BFF0;
  Tbl7 t2 = D_8015C00C;
  sel = D_800E9E20[D_8015C718];
  D_800DEF90[*D_8004A7C4] = 0;
  func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
  func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
  func_8015C740(arg0, (void *) t1.w[sel]);
  func_8015C740(arg0, D_8015C1E0);
  func_8015C740(arg0, D_8015C200);
  func_8015C740(arg0, (void *) t2.w[sel]);
  if (D_800D6B7C != 0)
  {
    for (s0 = arg0->list; s0 != NULL; s0 = s0->next)
    {
      s0->u17 = 0;
    }

    while ((D_800E9C60[D_8015C718] != 0) || (D_800D6B7C != 0))
    {
      func_8000B6BC(1);
    }

    s0 = arg0->list;
    while (s0->u17 < 0xFF)
    {
      if (sel != D_800E9E20[D_8015C718])
      {
        break;
      }
      for (; s0 != NULL; s0 = s0->next)
      {
        v = s0->u17 + 0x1E;
        if (v >= 0x100)
        {
          s0->u17 = 0xFF;
        }
        else
        {
          s0->u17 = v;
        }
      }

      s0 = arg0->list;
      func_8000B6BC(1);
    }

  }
loop:
  if (sel != D_800E9E20[D_8015C718])
  {
      s0 = arg0->list;
      while (s0->u17 > 0)
      {
        for (; s0 != NULL; s0 = s0->next)
        {
          v = s0->u17 - 0x28;
          if (v < 0)
          {
            s0->u17 = 0;
          }
          else
          {
            s0->u17 = v;
          }
        }

        s0 = arg0->list;
        func_8000B6BC(1);
      }

      sel = D_800E9E20[D_8015C718];
      func_800ACBDC(arg0);
      n = func_8015C740(arg0, (void *) t1.w[sel]);
      n->u17 = 0;
      n = func_8015C740(arg0, D_8015C1E0);
      n->u17 = 0;
      n = func_8015C740(arg0, (void *) t2.w[sel]);
      n->u17 = 0;
      n = func_8015C740(arg0, D_8015C200);
      n->u17 = 0;
      while (D_800E9C60[D_8015C718] != 0)
      {
        func_8000B6BC(1);
      }

      s0 = arg0->list;
      while (s0->u17 < 0xFF)
      {
        if (sel != D_800E9E20[D_8015C718])
        {
          break;
        }
        for (; s0 != NULL; s0 = s0->next)
        {
          v = s0->u17 + 0x1E;
          if (v >= 0x100)
          {
            s0->u17 = 0xFF;
          }
          else
          {
            s0->u17 = v;
          }
        }

        s0 = arg0->list;
        func_8000B6BC(1);
      }

    if (sel != D_800E9E20[D_8015C718]) goto loop;
  }
  func_8000B6BC(1);
  goto loop;
}
