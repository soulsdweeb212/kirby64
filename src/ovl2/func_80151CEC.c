#include "common.h"

typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
} Struct8015A048;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s32 unk8;
  s32 unkC;
  s32 unk10;
} Struct8015A064;
void func_80002B88(void);
void func_80007380(Struct8015A064 *);
void func_80007BA4(Struct8015A048 *);
void func_80020998(s32, s32);
void func_800A41B0(f32);
void func_800A74D8(void);
void func_800BB3F0(void);
extern s32 D_800D6B5C;
extern s32 D_800D6B74;
extern u8 D_8012EB00[];
extern Struct8015A048 D_8015A048;
extern Struct8015A064 D_8015A064;
extern u16 D_803B6900[];
extern u8 D_8018EE60[];
s32 func_80151CEC(s32 arg0)
{
  s32 i;
  D_800D6B5C = arg0;
  D_800D6B74 = 1;
  func_80002B88();
  func_800A74D8();
  func_80020998(0, 0x7800);
  func_800A41B0(2.0f);
  D_8015A048.unkC = ((s32) D_8012EB00) - 0x1900;
  func_80007BA4(&D_8015A048);
  D_8015A064.unk10 = ((u8 *) D_803B6900) - D_8018EE60;
  for (i = 0; i < (320 * 240); i++)
  {
    D_803B6900[i] = (D_803B6900[i + 0x11F80] = 1);
  }

  func_80007380(&D_8015A064);
  func_800BB3F0();
  return D_800D6B74;
}

