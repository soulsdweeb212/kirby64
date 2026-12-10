#include "common.h"

extern u8 D_8012E7C0[];
void func_8011DC04(void *arg0);
void func_8011DC5C(void);

void func_8018D460_ovl5(s32 arg0, s32 arg1, f32 arg2) {
    if ((arg1 == 0) && (arg2 != 0.0f) && ((*(s32 *)((u8 *)(D_8012E7C0) + 0x30)) == 0) && ((*(u8 *)((u8 *)(D_8012E7C0) + 0x17)) == 0)) {
        func_8011DC5C();
        func_8011DC04((void *)0x3C);
    }
}
