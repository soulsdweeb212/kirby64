#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D7170;
extern s32 *D_800DFBD0[];

s32 func_801DEA5C_ovl16();                      /* extern */
s32 func_801DFABC_ovl16();                      /* extern */
s32 func_801E069C_ovl16();                      /* extern */
s32 func_801E0704_ovl16();                      /* extern */
s32 func_801E073C_ovl16();                      /* extern */

extern f32 D_801E55F4;
extern f32 D_801E55F8;
extern f32 D_801E5700;
extern f32 D_801E5704;

void func_801DE9A8_ovl16(s32 arg0) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x64));
    if (temp_v0 != NULL) {
        (*(s8 *)((u8 *)(temp_v0) + 0x54)) = 0;
    }
    func_801DFABC_ovl16();
    func_801E069C_ovl16();
    func_801E0704_ovl16();
    D_801E5700 = D_800D7170 * D_801E55F4 * 0.3f;
    D_801E5704 = D_800D7170 * D_801E55F8 * 0.3f;
    func_801DEA5C_ovl16();
    func_801E073C_ovl16();
}
