#include "common.h"

typedef struct { u16 cnt; u16 idx; u16 id; } Rec;
typedef struct { u8 p0[8]; u16 flags; u8 p1[10]; } Ent;
typedef struct { u8 p0[4]; Ent *ents; u8 p1[0x28]; Rec *recs; u16 *idxs; } Res;
typedef struct { u8 p0; u8 kind; u8 p2[2]; Res *res; u8 rest[0xB0]; } El;
typedef struct { u8 p[0x54]; u8 st; } Obj;
typedef struct { u8 p0[0xA]; u16 a; u8 p1[4]; u16 b; } Arg;
extern Obj **D_800DFBD0[];
extern u32 D_801290D0;
extern Res *D_80129410;
extern El D_8012D948[];
void func_800A4794(s32 *, Obj *);
void func_800A4DB8(s32 *, Obj *);
void func_800A802C(s32, s32, s32, s32 *, s32 *);
void func_800FD754(s32, s32, s32, s32);
Obj *func_8011BB98(Arg *arg0, s32 arg1)
{
  Res *res;
  u32 kind;
  Rec *rec;
  u32 i;
  u16 *ip;
  Obj *o;
  s32 sp44[3];
  s32 sp38[3];
  s32 sp2C[3];
  if (arg1 != 0x14) {
    res = D_8012D948[arg1].res;
    kind = D_8012D948[arg1].kind;
  } else {
    res = D_80129410;
    kind = D_801290D0;
  }
  rec = &res->recs[arg0->a];
  ip = &res->idxs[rec->idx];
  for (i = 0; i < rec->cnt; i++) {
    res->ents[(*ip++) ^ 0].flags &= ~3;
  }
  o = D_800DFBD0[kind][rec->id];
  o->st = 2;
  if (arg0->b == 0) {
    func_800A4794(sp44, o);
    func_800FD754(0, sp44[0], sp44[1], sp44[2]);
  } else {
    func_800A4794(sp38, o);
    func_800A4DB8(sp2C, o);
    func_800A802C(0, 3, 0x36, sp38, sp2C);
  }
  return o;
}
