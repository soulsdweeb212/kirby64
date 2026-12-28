#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern s32 D_801CC940;
extern f32 D_8021DBDC;
extern f32 D_8021DBE0;
extern f32 D_8021DBE4;

void func_8020DCA8_ovl8(s32 arg0) {
    u8 *ptr;

    ptr = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 4;
    *(s32 **)(ptr + 0x98) = &D_801CC940;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E98E0[*D_8004A7C4] = 0x3C;
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = D_8021DBDC;
        D_800E3C90[*D_8004A7C4] = D_8021DBE0;
    } else {
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = D_8021DBE4;
        D_800E3C90[*D_8004A7C4] = 5.0f;
    }
    func_800AFA14();
}
