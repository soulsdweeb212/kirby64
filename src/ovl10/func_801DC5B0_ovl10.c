#include "common.h"

typedef struct 
{
  u8 p[0x68];
  s32 f68;
  s32 f6c;
  s32 f70;
} S;
extern s32 *D_8004A7C4;
extern u8 *D_800DFBD0[];
extern s32 D_800DE350[];
extern S *D_800E1B50[];
extern s32 D_800EA1A0[];
extern u8 D_801E0B14;
extern u8 D_801E0B20;
void func_801DB2BC_ovl10(s32, f32);
void func_801DB31C_ovl10(s32, void *);
void func_800A7678(s32);
void func_801DC5B0_ovl10(void)
{
  s32 pad[2];
  s32 sp1C;
  s32 sp18;
  long long new_var;
  s32 *new_var2;
  s32 i = *D_8004A7C4;
  S *s = D_800E1B50[*D_8004A7C4];
  u8 *p = D_800DFBD0[*D_8004A7C4];
  s32 a = D_800DE350[i];
  new_var2 = (s32 *) (p - (-0x6C));
  sp1C = *new_var2;
  sp18 = *((s32 *) (p + 0x74));
  s->f70 = 2;
  new_var = 1;
  s->f68 = 0x15;
  s->f6c = 1;
  D_800EA1A0[*D_8004A7C4] = new_var;
  func_801DB2BC_ovl10(a, (char) 1.0f);
  func_801DB31C_ovl10(sp1C, &D_801E0B14);
  goto dummy_label_106464;
  dummy_label_106464:
  ;

  ;
  func_801DB31C_ovl10(sp18, &D_801E0B20);
  func_800A7678(0x175);
}
