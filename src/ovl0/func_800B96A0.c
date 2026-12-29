#include "common.h"

typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  s32 fC;
  u8 f10;
  u8 f11;
  u8 f12;
  u8 f13;
  u8 f14;
  u8 f15;
  u8 f16;
  u8 f17;
  u8 pad18[6];
  u8 f1E[0x16];
  u8 f34[2][4];
  u8 f3C[6][4];
  s32 f54;
} Slot;
typedef struct 
{
  s32 hdr[4];
  Slot slots[3];
} Save;
extern Save D_800EC9F8;
extern s32 D_800D6B90;
extern s32 D_800D6B94;
extern s32 D_800D6B98;
extern s32 D_800D6BA0;
extern s32 D_800D6BA8;
extern s32 D_800D6BAC;
extern s32 D_800D6BB0;
extern u8 D_800D6BB5;
extern u8 D_800D6BB6;
extern u8 D_800D6BB9;
extern u8 D_800D6BBA;
extern u8 D_800D6BBB;
extern u8 D_800D6BC0[2][4];
extern u8 D_800D6BC8[6][4];
extern u8 D_800D6C10[0x16][4];
void func_800B96A0(s32 arg0, s32 arg1)
{
  s32 i;
  s32 j;
  if (arg1 == 0)
  {
    D_800D6B90 = D_800EC9F8.slots[arg0].f0;
    D_800D6B94 = D_800EC9F8.slots[arg0].f4;
    D_800D6B98 = D_800EC9F8.slots[arg0].f8;
    D_800D6BA0 = D_800EC9F8.slots[arg0].fC;
    D_800D6BA8 = D_800EC9F8.slots[arg0].f10;
    D_800D6BAC = D_800EC9F8.slots[arg0].f11;
    D_800D6BB0 = D_800EC9F8.slots[arg0].f12;
    D_800D6BB5 = D_800EC9F8.slots[arg0].f13;
    D_800D6BB6 = D_800EC9F8.slots[arg0].f14;
    D_800D6BB9 = D_800EC9F8.slots[arg0].f15;
    D_800D6BBA = D_800EC9F8.slots[arg0].f16;
    D_800D6BBB = D_800EC9F8.slots[arg0].f17;
  }
  else
  {
    D_800EC9F8.slots[arg0].f0 = D_800D6B90;
    D_800EC9F8.slots[arg0].f4 = D_800D6B94;
    D_800EC9F8.slots[arg0].f8 = D_800D6B98;
    D_800EC9F8.slots[arg0].fC = D_800D6BA0;
    D_800EC9F8.slots[arg0].f10 = D_800D6BA8;
    D_800EC9F8.slots[arg0].f11 = D_800D6BAC;
    D_800EC9F8.slots[arg0].f12 = D_800D6BB0;
    D_800EC9F8.slots[arg0].f13 = D_800D6BB5;
    D_800EC9F8.slots[arg0].f14 = D_800D6BB6;
    D_800EC9F8.slots[arg0].f15 = D_800D6BB9;
    D_800EC9F8.slots[arg0].f16 = D_800D6BBA;
    D_800EC9F8.slots[arg0].f17 = D_800D6BBB;
  }
  for (i = 0; i < 6; i++)
  {
    for (j = 0; j < 4; j++)
    {
      if (arg1 == 0)
      {
        D_800D6BC8[i][j] = D_800EC9F8.slots[arg0].f3C[i][j];
      }
      else
      {
        D_800EC9F8.slots[arg0].f3C[i][j] = D_800D6BC8[i][j];
      }
    }

  }

  for (i = 0; i != 2; i++)
  {
    for (j = 0; j < 4; j++)
    {
      if (arg1 == 0)
      {
        D_800D6BC0[i][j] = D_800EC9F8.slots[arg0].f34[i][j];
      }
      else
      {
        D_800EC9F8.slots[arg0].f34[i][j] = D_800D6BC0[i][j];
      }
    }

  }

  if (arg1 == 0)
  {
    if (((!D_800EC9F8.slots) && (!D_800EC9F8.slots)) && (!D_800EC9F8.slots))
    {
    }
    for (i = 0; i < 0x16; i++)
    {
      D_800D6C10[i][0] = D_800EC9F8.slots[arg0].f1E[i] & 3;
      D_800D6C10[i][1] = (D_800EC9F8.slots[arg0].f1E[i] >> 2) & 3;
      D_800D6C10[i][2] = (D_800EC9F8.slots[arg0].f1E[i] >> 4) & 3;
      D_800D6C10[i][3] = (D_800EC9F8.slots[arg0].f1E[i] >> 6) & 3;
    }

  }
  else
  {
    for (i = 0; i < 0x16; i++)
    {
      D_800EC9F8.slots[arg0].f1E[i] = (((D_800D6C10[i][0] & 3) | ((D_800D6C10[i][1] & 3) << 2)) | ((D_800D6C10[i][2] & 3) << 4)) | ((D_800D6C10[i][3] << 4) << 2);
    }

  }
}

