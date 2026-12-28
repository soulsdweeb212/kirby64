#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
void func_8000B6BC(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern s32 D_801CCCE8;
extern f32 D_8021DE10;
extern f32 D_8021DE14;
extern f32 D_8021DE18;
void func_80215700_ovl8(s32 arg0) {
    u8 *p;
    f32 zero;
    f32 f;

    p = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    *(s32 **)(p + 0x98) = &D_801CCCE8;
    zero = 0.0f;
    f = D_8021DE10;
    while (1) {
        if (p[0x3C] == 0) {
            D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_8021DE14;
            break;
        }
        D_800E6690[*D_8004A7C4] = zero;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = f;
        func_8000B6BC(1);
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_800E3210[*D_8004A7C4] = 10.0f;
    D_800E3750[*D_8004A7C4] = D_8021DE18;
    D_800E3C90[*D_8004A7C4] = 10.0f;
    func_800AA018(0x10004);
    f = 0;
    while (D_800E3210[*D_8004A7C4] >= f) {
        func_8000B6BC(1);
    }
    func_800AA018(0x10002);
    func_8000B6BC(5);
    func_800AECC0(zero);
    func_800AED20(zero);
    func_800AFA14();
}
