#include "common.h"

typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Vec4;
extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern f32 D_800EA6E0[];
extern u8 D_8012E7C5;
extern Vec4 D_801CB208[];
extern Vec4 D_801D0AB0[];
extern f32 D_801CE278;
void *func_80111A04(s32, s32);
void func_80111C4C(void *);
void func_801A36CC(s32);
void func_801B03FC(void);
void func_801B0258(s32 arg0)
{
  unsigned int id;
  u8 *p;
  void *g;
  u8 i;
  id = *D_8004A7C4;
  p = D_800E1B50[id];
  if (D_8012E7C5 != 0xE)
  {
    func_801B03FC();
    id = *D_8004A7C4;
  }
  g = func_80111A04(*((s32 *) (p + 0x90)), id ^ 0);
  p = *((u8 **) (((u8 *) g) + 0x20));
  *((f32 *) (p + 0x18)) *= D_800EA6E0[*D_8004A7C4];
  func_80111C4C(g);
  for (i = 0; i < 24; i++)
  {
    D_801D0AB0[i].x = D_801CB208[i].x * D_800EA6E0[*D_8004A7C4];
    D_801D0AB0[i].y = D_801CB208[i].y * D_800EA6E0[*D_8004A7C4];
    D_801D0AB0[i].z = D_801CB208[i].z * D_800EA6E0[*D_8004A7C4];
    D_801D0AB0[i].w = D_801CB208[i].w * D_800EA6E0[*D_8004A7C4];
  }

  func_801A36CC(0);
  p = (u8 *) (&D_800EA6E0[*D_8004A7C4]);
  if ((*((f32 *) p)) < 1.0f)
  {
    *((f32 *) p) += D_801CE278;
  }
}

