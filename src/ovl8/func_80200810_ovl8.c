#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E64D0[];
extern s32 D_800E9E20[];
void func_800B1EC8(s32, void *);
void func_80200168_ovl8(void);
void func_802001DC_ovl8(s32 arg0);

#define I (*D_8004A7C4)
#define ABS(x) ((x) < 0 ? -(x) : (x))

void func_80200810_ovl8(s32 arg0) {
    if (D_800E9E20[I] != 0) {
        if (ABS(D_800E3210[I]) < 0.1f) {
            if (ABS(D_800E64D0[I]) < 0.1f) {
                D_800DDC50[I] = 2;
                func_800B1EC8(D_800DE510[I], func_802001DC_ovl8);
                return;
            }
        }
    }
    func_80200168_ovl8();
}
