#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D7170;
extern s32 *D_800DFBD0[];
extern s32 D_800E93A0[];
extern s32 D_800EA360[];
void func_800A9EA4(s32);
void func_801DF768_ovl16(f32);
extern f32 D_801E55EC;

void func_801DE74C_ovl16(s32 arg0) {
    void *temp_v0;

    temp_v0 = (*(void **)((u8 *)(D_800DFBD0[*D_8004A7C4]) + 0x64));
    if (temp_v0 != NULL) {
        (*(s8 *)((u8 *)(temp_v0) + 0x54)) = 0;
    }
    if (D_800E93A0[*D_8004A7C4] > 0) {
        func_801DF768_ovl16(-(D_800D7170 * D_801E55EC) * 3.0f);
        D_800E93A0[*D_8004A7C4]--;
    }
    if (D_800EA360[*D_8004A7C4] > 0) {
        D_800EA360[*D_8004A7C4]--;
        func_800A9EA4(0x10502);
    } else {
        func_800A9EA4(0x10504);
    }
}
