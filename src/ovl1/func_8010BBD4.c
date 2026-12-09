#include "common.h"

typedef struct 
{
  u32 b : 13;
  u32 rest : 19;
} BF;
typedef struct 
{
  u8 pad[8];
  u16 unk8;
} S14C;
extern BF D_8012BCA0;
extern u32 D_8012BC9C[];
extern s32 D_8012BCA4;
extern S14C *D_8012BCB4;
typedef struct 
{
  u8 b7 : 1;
  u8 rest : 7;
  u8 pad[0x3F];
  s32 unk40;
  s32 unk44;
} SBD00;
extern SBD00 D_8012BD00;
typedef struct 
{
  u8 pad[0x58];
  s32 unk58;
} S58;
void func_80105218(BF *);
void func_80104FB8(S58 *);
s32 func_80106C5C(S58 *, BF *);
void func_801077D4(S58 *, BF *);
s32 func_801078A0(S58 *, BF *);
void func_8010924C(S58 *, BF *);
s32 func_8010BBD4(S58 *arg0)
{
  u32 v;
  D_8012BD00.b7 = 1;
  D_8012BD00.unk44 = arg0->unk58;
  func_80105218(&D_8012BCA0);
  func_80104FB8(arg0);
  if (func_80106C5C(arg0, &D_8012BCA0) != 0)
  {
    func_801077D4(arg0, &D_8012BCA0);
  }
  if (func_801078A0(arg0, &D_8012BCA0) != 0)
  {
    func_8010924C(arg0, &D_8012BCA0);
  }
  v = D_8012BCA0.b;
  if (((v != 0) && (v & 0xE00)) && (D_8012BCA4 != 0x14))
  {
    func_80106C5C(arg0, &D_8012BCA0);
  }
  if ((D_8012BCA0.b & 0x1C0) && (D_8012BCB4->unk8 & 4))
  {
    *(u16 *)&D_8012BCA0 = (*(u16 *)&D_8012BCA0 & 7) | (u16)(((D_8012BC9C[1] >> 19) & ~0x1C0) << 3);
  }
  D_8012BD00.b7 = 0;
  arg0->unk58 = D_8012BD00.unk40;
  return 0;
}
