#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D70B0;
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E98E0[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801A03B4(void);

s32 func_801E1E38_ovl11();                      /* extern */
extern s32 D_801E2D0C;
extern s32 func_801ACF84;

void func_801E21D8_ovl11(s32 arg0) {
    if (D_800E98E0[*D_8004A7C4] != 0) {
        func_801E1E38_ovl11();
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801E2D0C);
        if (D_800D70B0 != -1) {
            func_801A03B4();
            return;
        }
        func_800B1EC8(D_800DE510[*D_8004A7C4], &func_801ACF84);
    }
}
