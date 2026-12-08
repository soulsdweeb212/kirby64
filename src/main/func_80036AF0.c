#include "common.h"

typedef struct { u8 a; u8 b; u8 status; u8 errno; } Q;
extern u8 D_80098AF1;
extern u8 D_8009A2A0[];
void func_8002D500(s32, void *, s32);
void func_8002F460(void);
void func_8002F4A4(void);
s32 func_800304E0(s32, void *);
void func_80036C90(s32);
void func_80036D60(u8 *, Q *);
s32 func_80036AF0(s32 mq, u8 *bitpattern)
{
  s32 ret = 0;
  s32 dummy;
  u8 bits;
  Q data[4];
  s32 i;
  u8 pattern = 0;
  s32 retry = 3;

  func_8002F460();
  do
  {
    func_80036C90(0);
    ret = func_800304E0(1, D_8009A2A0);
    func_8002D500(mq, &dummy, 1);
    ret = func_800304E0(0, D_8009A2A0);
    func_8002D500(mq, &dummy, 1);
    func_80036D60(&bits, data);
    for (i = 0; i < D_80098AF1; i++)
    {
      if ((data[i].status & 4) == 0)
      {
        retry--;
        break;
      }
    }
    if (D_80098AF1 == i)
    {
      retry = 0;
    }
  } while (retry > 0);
  for (i = 0; i < D_80098AF1; i++)
  {
    if (data[i].errno == 0 && (data[i].status & 1))
    {
      pattern |= 1 << i;
    }
  }
  func_8002F4A4();
  *bitpattern = pattern;
  return ret;
}
