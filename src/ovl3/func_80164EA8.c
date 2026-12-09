#include "common.h"

typedef struct 
{
  s32 *p[4];
} PT;
typedef struct 
{
  s32 v[4];
} VT;
extern s32 D_800D71B8;
extern PT D_80186068;
extern PT D_80186078;
extern PT D_80186088;
extern VT D_80186098;
extern s32 D_8018E020;
extern u8 D_8018E024;
extern u8 D_8018E025;
extern u8 D_8018E258;
extern u8 D_8018E220;
extern u8 D_8018E208[];
extern u8 D_8018E1E0[];
extern s32 D_8018E1E8[];
extern u8 D_8018E224[];
extern s32 D_8018E050[];
void func_80164EA8(void)
{
  s32 pad[2];
  PT sp50 = D_80186068;
  PT sp40 = D_80186078;
  PT sp30 = D_80186088;
  VT sp20 = D_80186098;
  s32 i;

  D_8018E020 = 0;
  D_8018E024 = 0;
  D_8018E025 = 1;
  D_8018E258 = D_800D71B8;
  D_8018E220 = 0;
  for (i = 0; i != 20; i += 4) {
    D_8018E208[i + 1] = 0;
    D_8018E208[i + 2] = 0;
    D_8018E208[i + 3] = 0;
    D_8018E208[i] = 0;
  }
  for (i = 0; i != 4; i += 2) { D_8018E1E0[i] = 0; D_8018E1E8[i * 2] = *sp50.p[i]; D_8018E1E8[i * 2 + 1] = *sp40.p[i]; if (*sp30.p[i] == 1) { D_8018E224[i] = sp20.v[D_800D71B8]; } else { D_8018E224[i] = 4; } D_8018E1E0[i + 1] = 0; D_8018E1E8[i * 2 + 2] = *sp50.p[i + 1]; D_8018E1E8[i * 2 + 3] = *sp40.p[i + 1]; if (*sp30.p[i + 1] != 1) goto no2; D_8018E224[i + 1] = sp20.v[D_800D71B8]; goto next; no2: D_8018E224[i + 1] = 4; next:; }
  for (i = 0; i != 100; i++) {
    D_8018E050[i] = 0xFF;
  }
}
