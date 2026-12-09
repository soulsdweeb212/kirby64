#include "common.h"

extern u16 D_80048F22;
extern s32 D_800BE4F0, D_800D6B24, D_800D6B68;
extern s32 D_800D71D0[4];
extern s32 D_8018E020;
extern u8 D_8018E1E0[4];
void func_80164DB0(void);
void func_801649CC(void);

void func_80164DF0(s32 a0) {
    s32 i;

    if (D_800D6B24 == 0) {
        if (D_8018E020 != 0) {
            D_8018E020--;
            if (D_8018E020 == 0 || (D_80048F22 & 0x9000)) {
                D_800D6B68 = D_800BE4F0;
                D_800BE4F0 = 0x20;
                func_801649CC();
                for (i = 0; i < 4; i++) {
                    D_800D71D0[i] = D_8018E1E0[i];
                }
                func_80164DB0();
            }
        }
    }
}
