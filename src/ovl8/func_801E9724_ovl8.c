#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
void func_8019F3F0(void);
void func_801A0D74(void);

void func_801E9724_ovl8(void) {
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        if (D_800E98E0[*D_8004A7C4] != 0) {
            func_801A0D74();
        }
        func_8019F3F0();
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        break;
    }
}
