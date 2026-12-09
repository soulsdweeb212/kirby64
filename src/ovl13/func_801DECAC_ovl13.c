#include "common.h"

extern s32 *D_8004A7C4;
extern char D_801D9E34[];
extern char D_801D9DC8[];
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
typedef struct 
{
  u8 a;
  u8 b;
  char pad[10];
  s32 x;
  char pad2[0x8];
} B2;
extern s32 func_80110150(void *);
extern void func_80169430(s32, u8, u8, s32);
s32 func_802595D4(s32 arg0);
s32 func_801DECAC_ovl13(s32 arg0)
{
  s32 new_var;
  s32 *new_var2;
  B2 b;
 func_80111550(*D_8004A7C4); new_var = func_80111C88(D_801D9DC8, *D_8004A7C4); func_80111ECC(new_var); new_var2 = &b.x;
  if ((func_80110150(&b) != 0) ^ 0)
  {
    func_80169430(*new_var2, 0, 0, 0x10);
    return 1;
  }
  return 0;
}
