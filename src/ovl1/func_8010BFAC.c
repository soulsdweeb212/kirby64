#include "common.h"

typedef struct 
{
  u32 a : 13;
  u32 b : 3;
  u32 c : 16;
} BF;
extern BF D_8012BCA0;
extern u32 D_8012BC9C[];
extern s32 D_8012BCBC;
typedef struct 
{
  u8 pad[8];
  u16 unk8;
} S8;
extern S8 *D_8012BCC0;
extern s32 D_8012BCC8;
extern S8 *D_8012BCCC;
typedef struct 
{
  u8 b7 : 1;
  u8 rest : 7;
  u8 pad[0x3F];
  s32 unk40;
  s32 unk44;
} SD00;
extern SD00 D_8012BD00;
typedef struct 
{
  u8 pad[0x58];
  s32 unk58;
} S58;
void func_80105218(BF *);
void func_80104FB8(S58 *);
s32 func_80105284(S58 *, BF *);
s32 func_80105530(S58 *, BF *);
s32 func_801063F0(S58 *, BF *);
s32 func_8010669C(S58 *, BF *);
void func_80106930(S58 *, BF *);
void func_80109FAC(S58 *, BF *);
void func_8010A138(S58 *, BF *);
s32 func_8010BFAC(S58 *arg0)
{
  s32 pad;
  u32 v;
  D_8012BD00.b7 = 1;
  D_8012BD00.unk44 = arg0->unk58;
  func_80105218(&D_8012BCA0);
  func_80104FB8(arg0);
  if (func_80105284(arg0, &D_8012BCA0) != 0)
  {
    func_80109FAC(arg0, &D_8012BCA0);
  }
  if (func_801063F0(arg0, &D_8012BCA0) != 0)
  {
    func_8010A138(arg0, &D_8012BCA0);
  }
  if (func_8010669C(arg0, &D_8012BCA0) != 0)
  {
    func_80106930(arg0, &D_8012BCA0);
  }
  if (func_80105530(arg0, &D_8012BCA0) != 0)
  {
    func_80109FAC(arg0, &D_8012BCA0);
  }
  v = D_8012BCA0.a;
  if (v != 0)
  {
    if ((v & 7) && (D_8012BCBC != 0x14))
    {
      func_801063F0(arg0, &D_8012BCA0);
    }
    if ((v & 0x38) && (D_8012BCC8 != 0x14))
    {
      func_80105284(arg0, &D_8012BCA0);
    }
  }
  if ((D_8012BCA0.a & 7) && (D_8012BCC0->unk8 & 4))
  {
    D_8012BCA0.a &= ~7;
  }
  if ((D_8012BCA0.a & 0x38) && (D_8012BCCC->unk8 & 4))
  {
    *(u16 *)&D_8012BCA0 = (*(u16 *)&D_8012BCA0 & 7) | (u16)(((D_8012BC9C[1] >> 19) & ~0x38) << 3);
  }
  D_8012BD00.b7 = 0;
  arg0->unk58 = D_8012BD00.unk40;
  return 0;
}
