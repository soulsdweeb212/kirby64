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
s32 func_801DEC34_ovl13(s32 arg0)
{
  s32 new_var;
  volatile unsigned int pad;
  B2 b;
  func_80111550(*D_8004A7C4);
 do { new_var = func_80111C88(D_801D9E34, *D_8004A7C4); func_80111ECC(new_var); if (func_80110150(&b) != 0) { func_80169430(b.x, b.a, b.b, 0xF); return 1; new_var = func_80111C88(D_801D9E34, *D_8004A7C4); } return 0; } while (0);
}

s32 func_8025964C(s32 arg0);
