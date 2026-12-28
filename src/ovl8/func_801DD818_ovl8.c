#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
void func_8019F3F0(void);
s32 func_801A0D74(s32);
s32 func_801DDD44_ovl8(s32);
s32 func_801DF454_ovl8(s32);

void func_801DD818_ovl8(s32 arg0) {
    

    if (D_800E9AA0[*D_8004A7C4] == 0) {
        if (D_800E3210[*D_8004A7C4] < 0.0f) {
            D_800E98E0[*D_8004A7C4]++;
        }
    } else {
        D_800E98E0[*D_8004A7C4] = 0;
    }
    func_801A0D74(arg0);
    func_8019F3F0();
    func_801DDD44_ovl8(arg0);
    func_801DF454_ovl8(arg0);
}
