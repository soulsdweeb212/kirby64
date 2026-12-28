#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E9AA0[];
extern f32 D_800EA8A0[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800B33F4(void);

extern s32 D_801CB7D0;

void func_801B3110(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801CB7D0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800B33F4();
    func_800AA018(0x1009F);
    D_800E3210[*D_8004A7C4] = -0.4f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = 0.4f;
    D_800E9AA0[*D_8004A7C4] = 1;
    while (D_800E9AA0[*D_8004A7C4] != 0) {
        D_800E3210[*D_8004A7C4] = 1.05f;
        D_800E3750[*D_8004A7C4] = -0.05f;
        D_800E3C90[*D_8004A7C4] = 1.05f;
        while (D_800E3210[*D_8004A7C4] > 0.0f) {
            if (D_800EA8A0[*D_8004A7C4] < D_800E2790[*D_8004A7C4]) {
                D_800E9AA0[*D_8004A7C4] = 0;
                break;
            }
            func_8000B6BC(1);
        }
        func_800B33F4();
        func_800AF27C();
    }
    D_800E2790[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    D_800DDC50[*D_8004A7C4] = 0;
}
