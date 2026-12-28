#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern u8 D_801CB4DC[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_8019BAC8(void);
void func_801ACF84(void *);
void func_801ACF5C(void *);

void func_80219B1C_ovl8(void *arg0) {
    u8 *tmp = D_800E1B50[*D_8004A7C4];

    D_800DF150[*D_8004A7C4] = func_801ACF5C;
    *(void **)(tmp + 0x98) = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10087, 0x23, 0x10);
    func_8019BAC8();
    switch (D_800E98E0[*D_8004A7C4]) {
        case 2:
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.5f;
            D_800E3210[*D_8004A7C4] = 9.6f;
            D_800E3750[*D_8004A7C4] = -1.0f;
            D_800E3C90[*D_8004A7C4] = 21.8f;
            break;
        case 3:
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.0f;
            D_800E3210[*D_8004A7C4] = 7.2000002f;
            D_800E3750[*D_8004A7C4] = -1.0f;
            D_800E3C90[*D_8004A7C4] = 21.8f;
            break;
    }
    func_8000B6BC(0x3C);
    func_801ACF84(arg0);
}
