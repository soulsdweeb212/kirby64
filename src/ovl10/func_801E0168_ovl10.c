#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DE3C8[];
extern s32 D_800DE510[];
extern f32 D_800E09D0[];
extern u8 D_800E7880[];
extern char D_801ACF84[];
extern s32 func_801E00B8_ovl10(s32);
extern void func_800B1EC8(s32, char *);

void func_801E0168_ovl10(void) {
    s32 i;
    s32 *p;
    if (D_800E09D0[*D_8004A7C4] == 0.0f) {
        for (i = 0x1E, p = D_800DE3C8; i < 0x3C; i++, p++) {
            if (*p != 0 && D_800E7880[i] == 2) {
                if (func_801E00B8_ovl10(i)) {
                    func_800B1EC8(D_800DE510[*D_8004A7C4], D_801ACF84);
                    return;
                }
            }
        }
    }
}
