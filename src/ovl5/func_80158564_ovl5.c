#include "common.h"

extern s32 D_800BE4F8;
s32 func_80153984_ovl5(void);

extern u8 D_8012E7CB;

void func_80158564_ovl5(s32 arg0) {
    func_80153984_ovl5();
    if (D_8012E7CB == 1) {
        D_800BE4F8 = 2;
    }
}
