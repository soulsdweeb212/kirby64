#include "common.h"
/* permute.py: 0 words differ (started at 13) */

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern f32 D_800EA8A0[];
void func_801DA718_ovl8(s32 arg0)
{
  s32 temp_v1;
  D_800E98E0[*D_8004A7C4] = 0x28;
 do { do { D_800EA8A0[*D_8004A7C4] = 1.5f; ; if ((((((((((D_800E8920[*D_8004A7C4] & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) == 1) { D_800DDC50[*D_8004A7C4] = 1; return; } D_800DDC50[*D_8004A7C4] = 2; } while (0); } while (0);
}
