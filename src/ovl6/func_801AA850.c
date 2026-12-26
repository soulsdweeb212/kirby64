#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF310[];
extern s32 D_800E0D50[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
void func_801AA690(void *arg0);

void func_801AA850(void *arg0) {
    void *temp_v0_2;

    if (arg0 != NULL) {
        if (D_800E8AE0[D_800E0D50[*D_8004A7C4]] & 6) {
            func_801AA690((u8 *)arg0 + 0x2C);
        } else if (D_800E8920[D_800E0D50[*D_8004A7C4]] == 0) {
            func_801AA690((u8 *)arg0 + 0x14);
        } else {
            func_801AA690((u8 *)arg0 + 0x20);
        }
        temp_v0_2 = (*(void **)((u8 *)(arg0) + 0x38));
        if (temp_v0_2 != NULL) {
            D_800DF310[*D_8004A7C4] = temp_v0_2;
        }
    }
}
