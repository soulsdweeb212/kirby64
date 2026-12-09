#include "common.h"

s32 func_801117BC(void *, s32);
void func_80111C4C(s32);
s32 func_801A0D74(void);
extern s32 *D_8004A7C4;
extern s32 D_800D7154;
extern f32 D_800E3210[];
extern s32 D_800E6310[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800EC2E0[];
extern f32 D_800EC9E4;
extern u8 D_801CA884[];
extern u32 func_8012BB68[];

void func_801A4F70(void) {
    if (D_800EC9E4 != 0.0f) {
        D_800E3210[*D_8004A7C4] = -D_800EC9E4;
    }
    if (D_800E83E0[*D_8004A7C4] != 0) {
        D_800E9720[*D_8004A7C4] = 1;
        return;
    }
    func_801A0D74();
    D_800E8920[*D_8004A7C4] = 0;
    D_800EC2E0[*D_8004A7C4] = (func_8012BB68[0x4E] >> 19) & 0x1FF;
    D_800EC2E0[*D_8004A7C4] |= D_800E6310[*D_8004A7C4];
    func_80111C4C(func_801117BC(D_801CA884, *D_8004A7C4));
    if (D_800D7154 == 0) {
        D_800EC2E0[*D_8004A7C4] = 1;
    }
}
