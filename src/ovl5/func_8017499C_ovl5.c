#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_8012E7F0;
void func_8011CF58(void);
s32 func_801217B8(void);
void func_80122B40(void);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_8017499C_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    if (func_801217B8() != 0) {
        func_80122B40();
    }
    if (D_8012E7F0 != 0) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
            return;
        }
        func_80122F6C(0, 1);
    }
}
