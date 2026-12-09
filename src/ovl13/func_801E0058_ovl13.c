#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800E7CE0[], D_800E98E0[];
extern f32 D_800E7B20[], D_800EC660[];
extern u8 func_801DFFD8_ovl13[], func_801E2F48[];
extern void func_800A447C(s32, s32, void *);
extern void func_800B1EC8(s32, void *);
extern void func_801DE548_ovl13(s32, s32);
extern void D_801DE548(s32, f32);
extern s32 D_801E1CE8(void);

void func_801E0058_ovl13(s32 arg0) {
    s32 v;

    if (D_800DDC50[*D_8004A7C4] != 0) {
        if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 6) {
            D_800DDC50[*D_8004A7C4] = 0;
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801DFFD8_ovl13);
            return;
        }
        v = D_800E7CE0[D_800E0D50[*D_8004A7C4]];
        if (v != 0) {
            D_800E7CE0[*D_8004A7C4] = v;
            if (D_800E7CE0[*D_8004A7C4] % 4 < 2 || (f32)D_800E7CE0[D_800E0D50[*D_8004A7C4]] <= 1.0f) {
                D_801DE548(arg0, 0);
            } else {
                func_801DE548_ovl13(arg0, 0x3F800000);
            }
        }
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, func_801E2F48);
        if (D_800E98E0[*D_8004A7C4] != 0) {
            if (D_801E1CE8() != 0) {
                D_800EC660[D_800E0D50[*D_8004A7C4]] += 6.0f - D_800E7B20[*D_8004A7C4];
                D_800E7B20[*D_8004A7C4] = 6.0f;
            }
        }
    }
}
