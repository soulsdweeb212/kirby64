#include "common.h"

extern s32 D_8012E7F0;
void func_8011D67C(void);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);

void func_801810D0_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_801217B8();
    if (D_8012E7F0 != 0) {
        func_8011D67C();
    }
}
