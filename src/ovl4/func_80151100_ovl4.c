#include "common.h"

extern s32 D_8015A694;
void func_800067B8(void);
void func_8000AD88(void);

void func_80151100_ovl4(void) {
    if (D_8015A694 != 0) {
        func_800067B8();
    }
    func_8000AD88();
}
