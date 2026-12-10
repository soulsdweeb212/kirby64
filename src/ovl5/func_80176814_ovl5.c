#include "common.h"

extern s32 D_8012E7F0;
void func_8011E548(void);
s32 func_80121658(void);
s32 func_80153984_ovl5(void);

void func_80176814_ovl5(s32 arg0) {
    if (D_8012E7F0 != 0) {
        func_80153984_ovl5();
        if (func_80121658() != 0) {
            D_8012E7F0 = 0;
        }
    }
    func_8011E548();
}
