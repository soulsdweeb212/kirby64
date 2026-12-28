#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DE350[];
extern void *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AFA14(void);

extern s32 D_801CCAF0;

void func_802130F4_ovl8(s32 arg0) {
    f32 var_fv0;

    f32 tmp;
    void *p;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 5;
    *(s32 **)((u8 *)p + 0x98) = &D_801CCAF0;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AA018(0x10161);
    *(f32 *)((u8 *)*(void **)((u8 *)*(void **)((u8 *)D_800DE350[*D_8004A7C4] + 0x3C) + 0x10) + 0x30) = 0;
    if (D_800E7880[*D_8004A7C4] == 2) {
        var_fv0 = 3.5f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * var_fv0;
        
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = var_fv0;
    } else {
        var_fv0 = 8.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * var_fv0;
        
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = var_fv0;
    }
    D_800E3210[*D_8004A7C4] = -D_800E3210[*D_8004A7C4];
    D_800E3750[*D_8004A7C4] = -0.325f;
    tmp = D_800E3210[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = (((tmp < 0) ? -tmp : tmp) < 0) ? -((tmp < 0) ? -tmp : tmp) : ((tmp < 0) ? -tmp : tmp);
    while (1) {
        if (D_800E3210[*D_8004A7C4] < 0.0f) {
            D_800E3750[*D_8004A7C4] = 0.0f;
            D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
            D_800E3C90[*D_8004A7C4] = 65535.0f;
            break;
        }
        func_8000B6BC(1);
    }
    func_800AFA14();
}
