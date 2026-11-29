#include "common.h"

extern s32 D_80048CDC;
extern s32 D_80048CE0;
void func_80038E20(f32);
void func_800305E0(s32);
void func_800047F0(s32);
void func_800047D0(s32);
s32 func_80032B30(void);
void func_80002AF8(void) {
    s32 i;
    D_80048CDC = 1;
    func_80038E20(1.0f);
    func_800305E0(1);
    for (i = 0; i < 4; i++) {
        func_800047F0(i);
        func_800047D0(i);
    }
    D_80048CE0 = func_80032B30();
}
