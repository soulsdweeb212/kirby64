#include "common.h"

extern u32 *D_8004A7C4;
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern f32 D_800EA6E0[];
extern s32 D_8012E7F0;
extern f32 D_80196FD8;
void func_800F6C78(void);
void func_80120CCC(f32 arg0, f32 arg1);
void func_801217B8(void);
void func_80153984_ovl5(void);

void func_8015A92C_ovl5(s32 arg0) {
    if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
        func_80153984_ovl5();
        func_801217B8();
    }
    if (D_8012E7F0 != 0) {
        if (D_800E9720[*D_8004A7C4]-- == 0) {
            func_800F6C78();
            D_8012E7F0 = 0;
        }
    }
    func_80120CCC(D_800EA6E0[*D_8004A7C4], D_80196FD8);
}
