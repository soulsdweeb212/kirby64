#include "common.h"

extern s32 *D_8004A7C4;
extern u8 *D_800E1B50[];

void func_801A3980(void);
void func_801A3A14(void);

void func_801A3AE0(void) {
    u8 *o = D_800E1B50[*D_8004A7C4];

    if (--o[0x3D] == 0) {
        func_801A3980();
    } else {
        func_801A3A14();
    }
}
