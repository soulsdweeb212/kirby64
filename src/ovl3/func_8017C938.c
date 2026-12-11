#include "common.h"

typedef struct
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
} S10;

extern s32 D_800BE4F0;
extern S10 D_800D7178[];
extern s32 D_800D71B8;
extern s32 D_800D71C0;
extern s32 D_800D71C4;
extern s32 D_800D71C8;
extern s32 D_800D71CC;
extern s32 D_8018ED0C;
extern s32 D_8018ED10;
extern s32 D_8018ED18[];
extern s32 D_8018ED28[];
extern u8 D_8018ED38[];
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
s32 func_80179F20(void);

void func_8017C938(void)
{
  S10 *p;
  s32 count;

  if (D_800BE4F0 != 0x1B)
  {
    D_800D7178[0].a = D_8018ED38[0];
    D_800D7178[1].a = D_8018ED38[1];
    D_800D7178[2].a = D_8018ED38[2];
    D_800D7178[3].a = D_8018ED38[3];
    D_800D7178[0].b = D_8018ED18[0];
    D_800D7178[1].b = D_8018ED18[1];
    D_800D7178[2].b = D_8018ED18[2];
    D_800D7178[3].b = D_8018ED18[3];
    D_800D7178[0].c = D_8018ED28[0];
    D_800D7178[1].c = D_8018ED28[1];
    D_800D7178[2].c = D_8018ED28[2];
    D_800D7178[3].c = D_8018ED28[3];
    if (func_80179F20() != 0)
    {
      D_800D7178[4].a = D_8018ED10;
    }
    else
    {
      D_800D7178[4].a = D_8018ED0C;
    }
    count = 0;
    for (p = (S10 *)&D_800D71B8 - 4; p < (S10 *)&D_800D71B8; p++)
    {
      if (p->a == 0)
      {
        count++;
      }
    }
    if (count != D_800D7178[6].c)
    {
      D_800D71C0 = 0;
      D_800D71C4 = 0;
      D_800D71C8 = 0;
      D_800D71CC = 0;
    }
    D_800D7178[6].c = count;
  }
  func_800A5744(0, 0, 0);
  func_800A5A14(0, 0x10, 2);
}
