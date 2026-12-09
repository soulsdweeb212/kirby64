#include "common.h"

typedef struct 
{
  s32 a;
  s32 b;
} S8_;
extern s32 D_800D7178[];
extern u8 D_8012EB00[];
extern s32 D_801860D8[];
extern s32 D_801860F4[];
extern u16 D_803B6900[];
extern u16 D_803D6900[];
extern u16 D_803FC100[];
extern struct 
{
  u8 pad[0x20];
  u8 x;
} func_8018EE40;
extern u8 func_8018E278[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);
void func_80165370(void);
S8_ func_80166C68(s32 i)
{
  S8_ v;
  S8_ *p = (S8_ *) (func_8018E278 + 0x128);
  if (1)
  {
  }
  v.a = p[i].a;
  v.b = p[i].b;
  return v;
}
