#include "common.h"
/* permute.py: 0 words differ (started at 9) */

typedef struct 
{
  f32 unk0;
  f32 unk4;
  f32 unk8;
  f32 unkC;
  f32 unk10;
  f32 unk14;
  f32 unk18;
  f32 unk1C;
  f32 unk20;
  f32 unk24;
  f32 unk28;
  s32 unk2C;
  s32 unk30;
  s32 unk34;
  u8 unk38;
  s8 unk39;
  s8 unk3A;
  s8 unk3B;
  s8 unk3C;
  s8 unk3D;
  s8 unk3E;
  s8 unk3F;
  s8 unk40;
  s8 unk41;
  s8 unk42;
  s8 unk43;
  s32 unk44;
  u32 unk48;
  u8 pad4C[0x74 - 0x4C];
  s32 unk74;
  s32 unk78;
  s32 unk7C;
  s32 unk80;
  s32 unk84;
  s32 *unk88;
  s32 unk8C;
  s32 unk90;
  s32 unk94;
  s32 unk98;
  s32 unk9C;
} Obj80198914;
extern Obj80198914 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
extern s32 *D_801C29C0[];
extern s32 *D_801C2B6C[];
extern s32 D_801C2C84[];
extern s32 *D_801C2D9C[];
extern s32 *D_801C2DD4[];
extern Obj80198914 D_801CE790[];
extern s32 *D_801D7880[];
extern s32 *D_801F33F0[];
s32 *func_80198914(s32 arg0, s32 arg1)
{
  Obj80198914 *new_var;
  Obj80198914 *o;
  o = (Obj80198914 *) (((s32) D_801CE790) + (arg1 * 0xA0));
  D_800E1B50[arg0] = o;
  o->unk90 = 0;
  switch (D_800E7730[arg0])
  {
    case 1:
      o->unk88 = D_801F33F0[D_800E77A0[arg0]];
      break;

    case 2:
      o->unk88 = D_801D7880[D_800E77A0[arg0]];
      break;

    case 4:
      o->unk88 = D_801C2B6C[D_800E77A0[arg0]];
      o->unk90 = D_801C2C84[D_800E77A0[arg0]];
      break;

    case 3:
      o->unk88 = D_801C2D9C[D_800E77A0[arg0]];
      break;

    case 6:
      o->unk88 = D_801C2DD4[D_800E77A0[arg0]];
      break;

    case 0:

    default:
      o->unk88 = D_801C29C0[D_800E77A0[arg0]];
      break;

  }

  if (o->unk88 != NULL)
  {
    o->unk94 = o->unk88[6];
    o->unk8C = o->unk88[5];
    o->unk48 = o->unk88[8];
  }
  else
  {
    o->unk94 = 0;
    o->unk8C = 0;
    o->unk48 = -1;
  }
  o->unk98 = 0;
  o->unk9C = 0;
  o->unk42 = 1;
  o->unk41 = 1;
  o->unk38 = 1;
  if (D_800E7730[arg0] == 4)
  {
    o->unk39 = -1;
  }
  else
  {
    o->unk39 = 30;
  }
  o->unk74 = 0;
  o->unk78 = 0;
  o->unk7C = 0;
  o->unk80 = 0;
  o->unk84 = 0;
  o->unk30 = 0;
  o->unk3D = 0;
  o->unk44 = 0;
  o->unk43 = 0;
  o->unk3F = 0;
  o->unk3E = 0;
  o->unk3B = -1;
  o->unk18 = D_800E4550[arg0];
  o->unk0 = D_800E25D0[arg0];
  (new_var = o)->unk4 = D_800E2790[arg0];
  new_var->unk8 = D_800E2950[arg0];
  new_var->unk3C = 0;
  new_var->unk2C = 0;
  new_var->unk1C = 0.0f;
  new_var->unk28 = 0.0f;
  new_var->unkC = 0.0f;
  new_var->unk10 = 0.0f;
  new_var->unk14 = 0.0f;
  new_var->unk20 = 0.0f;
  new_var->unk24 = 0.0f;
  new_var->unk40 = 0;
  new_var->unk3A = -1;
  new_var->unk34 = 0;
  return new_var->unk88;
}

