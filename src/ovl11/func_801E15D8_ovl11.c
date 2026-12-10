#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E9C60[];
void func_800A77E8(void *arg0, void *arg1, void *arg2);
void func_800AECC0(f32);
void func_800AED20(f32);

extern s32 D_801E2E20;
extern s32 D_801E2E24;

void func_801E15D8_ovl11(s32 arg0, s32 arg1, f32 arg2) {
    s32 temp_ft0;

    if (arg1 == 0) {
        temp_ft0 = (s32) arg2;
        switch (temp_ft0) {                         /* irregular */
        case 1:
            D_800E9C60[*D_8004A7C4] = 1;
            if (D_801E2E20 == 0) {
                func_800A77E8((void *)0x17E, &D_801E2E20, &D_801E2E24);
                return;
            }
            break;
        case 2:
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
            break;
        }
    }
}
