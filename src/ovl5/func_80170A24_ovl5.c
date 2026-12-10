#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_8012E7F0;
s32 func_800AA888(u32 arg0);
void func_8011CF58(void);
s32 func_801217B8(void);
void func_80122F08(s32 arg0);
void func_80122F6C(s32, s32);
s32 func_80153984_ovl5(void);

void func_80170A24_ovl5(s32 arg0) {
    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (D_8012E7F0 != 0) {
        if (func_800AA888(0x20007U) == 0) {
            func_80122F08(0x20007);
        }
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
            return;
        }
        func_80122F6C(0, 1);
    }
}
