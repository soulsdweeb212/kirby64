#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
void func_800A9EA4(s32);
void func_800AF27C(void);
s32 func_8019A9AC(f32, f32);

extern s32 D_801CCA60;

void func_80211BF0_ovl8(s32 arg0) {
    s32 *p;
    s32 v;
    f32 f;
    u8 *obj;

    obj = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(obj + 0x98) = &D_801CCA60;
    D_800E8920[*D_8004A7C4] = 1;
    func_800A9EA4(0x100EA);
    func_800A9EA4(0x100EB);
    while ((v = *(p = &D_800E98E0[*D_8004A7C4])) > 0) {
        *p = v - 1;
        func_800AF27C();
    }
    f = 240.0f;
    while (1) {
        if (func_8019A9AC(f, f) == 3) {
            D_800DDC50[*D_8004A7C4] = 1;
            break;
        }
        func_800AF27C();
    }
}
