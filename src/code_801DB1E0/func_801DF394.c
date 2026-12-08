#include "common.h"

typedef struct {
  u8 pad[0x8C];
  void *f8C;
  u8 pad90[8];
  void *f98;
} Ob;
void func_800A22D4(u16 *);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AA154(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4();
void func_800BB468(s32, s32);
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern Ob *D_800E1B50[];
extern s32 D_800EA360[];
extern u8 D_801F39F4[];
extern u8 D_801F4094[];
void func_801DF394(s32 arg0)
{
  func_800AECC0(D_800D6B10);
  func_800AED20(D_800D6B10);
  D_800DDFD0[*D_8004A7C4] = 9;
  D_800E1B50[*D_8004A7C4]->f8C = D_801F39F4;
  D_800E1B50[*D_8004A7C4]->f98 = D_801F4094;
  func_800B33F4();
  func_800A7678(0x1DF);
  func_800A7678(0x2A);
  func_800BB468(2, 0);
  if (D_800EA360[*D_8004A7C4] != 0)
  {
    func_800A22D4((u16 *)D_800EA360[*D_8004A7C4]);
    D_800EA360[*D_8004A7C4] = 0;
  }
  func_800AA018(0x102DF);
  func_800AA154(0x102DE);
  D_800DDC50[*D_8004A7C4] = 0xA;
}
