#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];
extern s32 D_801D0A98;
extern s32 D_801D0A9C;

void func_800A7678(s32);
void func_800A22D4(s32);

void func_801B8714(s32 arg0, s32 arg1, f32 arg2) {
    u8 *temp_v1;
    s32 temp_v0;

    temp_v1 = D_800E1B50[*D_8004A7C4];
    if (D_801D0A98 == 0 && (s32)arg2 != 0) {
        func_800A7678(0x15F);
    }
    D_801D0A98 = (s32)arg2;
    if (D_801D0A98 == 0) {
        if (*(s32 *)(temp_v1 + 0x34) != 0) {
            temp_v0 = *(s32 *)(temp_v1 + 0x34);
            func_800A22D4(temp_v0);
            *(s32 *)(temp_v1 + 0x34) = 0;
            D_801D0A9C = D_801D0A98;
        }
    }
}
