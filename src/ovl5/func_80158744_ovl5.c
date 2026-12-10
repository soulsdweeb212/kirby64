#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_80158744_ovl5(s32 arg0) {
    func_80153984_ovl5();
    if (D_800E8920[*D_8004A7C4] == 1) {
        func_80122F6C(0, 0x1C);
        return;
    }
    func_80122F6C(6, 0x1C);
}
