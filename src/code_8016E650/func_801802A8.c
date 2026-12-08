#include "common.h"

typedef struct { s32 pad[3]; s32 unkC; } S9898;
typedef struct { s32 pad[4]; s32 unk10; } S98B4;
extern u8 D_8012EB00[];
extern S9898 D_80189898;
extern S98B4 D_801898B4;
extern u8 D_8018EE60[];
extern s16 D_803B6900[];
extern s16 D_803FC100[];
void func_800A74D8(void);
void func_80007BA4(void *);
void func_80007380(void *);

void func_801802A8(void)
{
  s32 i;
  func_800A74D8();
  D_80189898.unkC = (s32)D_8012EB00 - 0x1900;
  func_80007BA4(&D_80189898);
  D_801898B4.unk10 = (u8 *)D_803B6900 - D_8018EE60;
  i = 0;
loop:
  D_803B6900[i] = 1;
  D_803B6900[i + 0x11F80] = 1;
  D_803B6900[i + 1] = 1;
  D_803B6900[i + 0x11F81] = 1;
  D_803B6900[i + 2] = 1;
  D_803B6900[i + 0x11F82] = 1;
  D_803B6900[i + 3] = 1;
  D_803B6900[i + 0x11F83] = 1;
  i += 4;
  if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
  func_80007380(&D_801898B4);
}
