#include "common.h"
/* matched: per-object index written inline */
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_8020EA94_ovl8(s32 arg0);
extern f32 D_8021DBF4;
extern f32 D_8021DBF8;
extern f32 D_8021DBFC;
extern f32 D_8021DC00;
extern f32 D_8021DC04;
void func_8020E694_ovl8(s32 arg0)
{
  u8 *sp24;
  s32 temp_v1_2;
  s32 temp_v1_3;
  sp24 = D_800E1B50[*D_8004A7C4];
  D_800DDFD0[*D_8004A7C4] = 3;
  D_800E9C60[*D_8004A7C4] = 1;
  func_800AA018(0x10089);
  func_8000B6BC(5);
  temp_v1_2 = *D_8004A7C4;
  if (D_800E7880[temp_v1_2] == 0)
  {
    D_800E3210[temp_v1_2] = 12.0f;
    D_800E3750[*D_8004A7C4] = D_8021DBF4;
    D_800E3C90[*D_8004A7C4] = 15.0f;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8020EA94_ovl8(1);
    func_8000B6BC(3);
    func_800A7678(0xA7);
    func_8000B6BC(8);
    D_800E3750[*D_8004A7C4] = D_8021DBF8;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    D_800E9AA0[*D_8004A7C4] = 1;
    func_8000B6BC(0xA);
    func_800A7678(0x94);
    D_800E9AA0[*D_8004A7C4] = 3;
    func_8000B6BC(0xF);
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8000B6BC(6);
  }
  else
  {
    D_800E3210[temp_v1_2] = 13.0f;
    D_800E3750[*D_8004A7C4] = D_8021DBFC;
    D_800E3C90[*D_8004A7C4] = 15.0f;
    D_800E9AA0[*D_8004A7C4] = 0;
    func_8020EA94_ovl8(1);
    func_8000B6BC(3);
    func_800A7678(0xA7);
    func_8000B6BC(8);
    D_800E3750[*D_8004A7C4] = D_8021DC00;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    D_800E9AA0[*D_8004A7C4] = 1;
    func_8000B6BC(0xA);
    func_800A7678(0x94);
    D_800E9AA0[*D_8004A7C4] = 3;
    func_8000B6BC(0xF);
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E3C90[*D_8004A7C4] = 5.0f;
    func_8000B6BC(6);
  }
  D_800E3750[*D_8004A7C4] = 0;
  ;
  D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
  D_800E3C90[*D_8004A7C4] = D_8021DC04;
  D_800E2790[*D_8004A7C4] = *((f32 *) (((u8 *) sp24) + 4));
  D_800E98E0[*D_8004A7C4] = 0x3C;
  D_800DDC50[*D_8004A7C4] = 0;
}
