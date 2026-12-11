#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
s32 func_800B3234(f32, f32, f32);
void func_8019D8A0(u16, s32 *);
s32 func_8019F3B0(void);
void func_801A0D74(void);

void func_801E51EC_ovl8(void) {
    func_801A0D74();
    func_8019F3B0();
    if (D_800E83E0[*D_8004A7C4] != 0) {
        D_800E98E0[*D_8004A7C4] = 1;
    }
    if (func_800B3234(D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4])) {
        D_800E98E0[*D_8004A7C4] = 1;
        func_8019D8A0(((u16 *)D_8004A7C4)[1], D_8004A7C4);
    }
}
