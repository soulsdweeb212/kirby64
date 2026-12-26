#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern u8 D_800E76C0[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E9AA0[];
extern f32 D_800EAC20[];
extern f32 D_800EB160[];
void func_8000B6BC(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B33F4(void);

extern s32 D_801C8080;
extern s32 D_801CB788;
extern f32 D_8021BDB8[];
extern f32 D_8021CF7C;

void func_801DE814_ovl8(s32 arg0) {
    s32 i;
    f32 div;
    f32 temp;

    D_800E76C0[*D_8004A7C4] = 0xFF;
    D_800DDFD0[*D_8004A7C4] = 7;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8080;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x98)) = &D_801CB788;
    D_800E8920[*D_8004A7C4] = 1;
    D_800EB160[*D_8004A7C4] = 0.0f;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800E6A10[*D_8004A7C4] = -D_800E6A10[*D_8004A7C4];
    D_800E9AA0[*D_8004A7C4] = 0;
    if (D_800EAC20[*D_8004A7C4] != 0.0f) {
        D_800E3910[*D_8004A7C4] = 0.0f;
        D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
        D_800E3E50[*D_8004A7C4] = D_8021CF7C;
        D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
        if (D_800E8AE0[*D_8004A7C4] & 1) {
            div = 32.0f;
            for (i = 32; i != 0; i--) {
                temp = (D_8021BDB8[D_800E7880[*D_8004A7C4]] * D_800EAC20[*D_8004A7C4]) / div;
                D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (i * temp);
                func_8000B6BC(1);
            }
        } else {
            div = 16.0f;
            for (i = 16; i != 0; i--) {
                temp = (D_8021BDB8[D_800E7880[*D_8004A7C4]] * D_800EAC20[*D_8004A7C4]) / div;
                D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * (i * temp);
                func_8000B6BC(1);
            }
        }
        D_800EAC20[*D_8004A7C4] = 0.0f;
    }
    func_800B33F4();
    func_800AFA14();
}
