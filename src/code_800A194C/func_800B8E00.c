#include "common.h"

typedef struct 
{
  u32 w[22];
} T;
extern T D_800EC9F8[];
extern T D_800ECBB0[];
extern u8 D_800D5150[];
extern void func_80004D34(u8, void *, s32);
extern void func_800B8FC8(s32);
void func_800B8E00(s32 arg0)
{
  T *s = (T *) (((u8 *) (&D_800EC9F8[arg0])) + 0x10);
  u32 *p = (u32 *) s;
  u32 *e = (u32 *) (((u8 *) (&D_800EC9F8[arg0])) + 0x64);
 for (; p != e; p++) { *p = 0x99999999;
  }

  func_800B8FC8(arg0);
  func_80004D34(D_800D5150[(arg0 * 2) + 1], s, 0x58);
  func_80004D34(D_800D5150[(arg0 * 2) + 7], s, 0x58);
  *((T *) (((u8 *) (&D_800ECBB0[arg0])) + 0x10)) = *s;
}
