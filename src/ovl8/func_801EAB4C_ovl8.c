#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
void func_8019F3F0(void);

void func_801EAB4C_ovl8(s32 arg0) {
    u8 temp_v0;

    temp_v0 = D_800E7880[*D_8004A7C4];
    switch (temp_v0) {                              /* irregular */
    case 0:
        func_8019F3F0();
        /* fallthrough */
    case 1:
        return;
    }
}
