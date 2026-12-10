#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800BE4EC;
extern s32 *D_800DFBD0[];
extern u8 D_800E7880[];
void func_801A0D74(void);
void func_8019F410(s32);

void func_801E5FC4_ovl8(void) {
    s32 temp_v1;

    temp_v1 = *D_8004A7C4;
    switch (D_800E7880[temp_v1]) {
        case 0:
        case 1:
        case 3:
            func_801A0D74();
            func_8019F410(D_800DFBD0[*D_8004A7C4][1]);
            break;
        case 2:
            if ((D_800BE4EC & 1) == (temp_v1 & 1)) {
                func_801A0D74();
            } else {
                func_8019F410(D_800DFBD0[temp_v1][1]);
            }
            break;
    }
}
