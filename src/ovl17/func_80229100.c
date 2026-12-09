#include "common.h"

#define I (*D_8004A7C4)
typedef struct 
{
  u8 pad0[0xC];
  u8 unkC;
  u8 pad1[0xA];
  u8 unk17;
  u8 pad2[0x18];
  s32 unk30;
  u8 pad3[0x5C];
  s32 unk90;
  u8 pad4[0xC0];
  s32 unk154;
} Blk;
typedef struct 
{
  u8 pad[0x10];
  f32 unk10;
  f32 unk14;
  f32 unk18;
} Cam;
typedef struct 
{
  u8 pad[0x54];
  u8 unk54;
} Sub;
typedef struct 
{
  u8 pad[0x5C];
  Sub *unk5C;
} Ent;
extern s32 *D_8004A7C4;
extern s32 D_800BE500;
extern s32 D_800DDC50[];
extern s32 D_800DF150[];
extern Ent *D_800DFBD0[];
extern s32 D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6BD0[];
extern f32 D_800E6D90[];
extern s32 D_800E5F90[];
extern Blk D_8012E7C0;
extern Cam *D_8012E944;
extern s32 D_80192F64;
extern s32 D_802294C4;
extern s32 D_8022F5B0;
extern f32 D_8022F980;
extern f32 D_8022F984;
extern f32 D_8022F988;
extern void func_8000B6BC(s32);
extern void func_800A447C(s32, s32, s32 *, s32 *);
extern void func_800A9760(s32);
extern void func_800AFBB4(s32, s32 *);
extern void func_800F8E6C(s32);
extern void func_800FA414(s32);
extern void func_800FBE1C(void);
extern void func_800FF200(Cam *);
extern void func_80152348(f32);
void func_80229100(s32 arg0)
{
  func_800A9760(0x20069);
  D_8012E7C0.unk154 = 2;
  func_800F8E6C(arg0);
  D_800E0490[I] = (s32) (&D_80192F64);
  func_80152348(20.0f);
  D_8012E7C0.unk90 = 0;
  D_800DFBD0[I]->unk5C->unk54 = 2;
  func_800AFBB4(0, D_8004A7C4);
  func_800FF200(D_8012E944);
  D_800DF150[I] = 0;
  switch (D_800BE500)
  {
    case 1:
      D_800E5F90[I] = 3;
      D_800E6D90[I] = D_8022F980;
      D_800E6BD0[I] = D_800E6D90[I];
      break;

    case 4:
      D_800E5F90[I] = 0;
      D_800E6D90[I] = D_8022F984;
      D_800E6BD0[I] = D_800E6D90[I];
      break;

    case 3:
      D_800E5F90[I] = 3;
      D_800E6D90[I] = D_8022F988;
      D_800E6BD0[I] = D_800E6D90[I];
      break;

  }

  func_800FBE1C();
  func_800FA414(3);
  D_800E3750[I] = 0.0f;
  D_800E3210[I] = D_800E3750[I];
  D_800E3C90[I] = 65535.0f;
  D_800E6690[I] = 0.0f;
  D_800E64D0[I] = D_800E6690[I];
  D_800E6850[I] = 65535.0f;
  while (D_8012E7C0.unk30 == 0)
  {
    func_8000B6BC(1);
  }

  D_8012E7C0.unkC = 0;
  D_8012E7C0.unk17 = 0;
  func_800AFBB4(1, D_8004A7C4);
  D_800DF150[I] = (s32) (&D_802294C4);
  D_8012E944->unk10 = 24.0f;
  D_8012E944->unk14 = 20.0f;
  D_8012E944->unk18 = -240.0f;
  D_800DDC50[I] = 0;
  func_800A447C(D_800DDC50[I], 0x1A, &D_8022F5B0, D_8004A7C4);
}
