#include "common.h"

typedef struct { u32 bits; s32 unk4; u8 pad8[0x1C - 8]; s32 unk1C; u8 pad20[8]; s32 unk28; } BF;
extern s32 D_8012BD40;
extern s32 D_8012BD44;

typedef struct { u8 pad[0x58]; s32 unk58; } S58;

void func_80105218(BF *);
void func_80104FB8(S58 *);
s32 func_80105284(S58 *, BF *);
s32 func_80105530(S58 *, BF *);
void func_801060C4(S58 *, BF *);
s32 func_801063F0(S58 *, BF *);
s32 func_8010669C(S58 *, BF *);
void func_80106930(S58 *, BF *);
s32 func_80106C5C(S58 *, BF *);
s32 func_80107074(S58 *, BF *);
void func_801073C4(S58 *, BF *);
s32 func_801078A0(S58 *, BF *);
s32 func_80108E08(S58 *, BF *);
void func_80109240(S58 *, BF *);
void func_801096F0(S58 *, BF *);
void func_80109B5C(S58 *, BF *);

s32 func_80109BF0(S58 *arg0, BF *arg1, s32 arg2) {
    s32 ret = 0;
    u32 v;

    D_8012BD44 = arg0->unk58;
    func_80105218(arg1);
    func_80104FB8(arg0);
    if (func_80105284(arg0, arg1) != 0) {
        func_801060C4(arg0, arg1);
    }
    if (func_801063F0(arg0, arg1) != 0) {
        func_80106930(arg0, arg1);
    }
    if (func_80106C5C(arg0, arg1) != 0) {
        func_801073C4(arg0, arg1);
        func_801096F0(arg0, arg1);
    }
    if (func_801078A0(arg0, arg1) != 0) {
        if (arg2 & 8) {
            ret = func_80108E08(arg0, arg1);
        } else {
            func_80109240(arg0, arg1);
        }
        func_80109B5C(arg0, arg1);
    }
    if (func_8010669C(arg0, arg1) != 0) {
        func_80106930(arg0, arg1);
    }
    if (func_80105530(arg0, arg1) != 0) {
        func_801060C4(arg0, arg1);
    }
    if (func_80107074(arg0, arg1) != 0) {
        func_801073C4(arg0, arg1);
    }
    v = arg1->bits >> 19;
    if (v != 0) {
        if ((v & 0xE00) && arg1->unk4 != 0x14) {
            func_80106C5C(arg0, arg1);
        }
        if ((v & 7) && arg1->unk1C != 0x14) {
            func_801063F0(arg0, arg1);
        }
        if ((v & 0x38) && arg1->unk28 != 0x14) {
            func_80105284(arg0, arg1);
        }
    }
    arg0->unk58 = D_8012BD40;
    return ret;
}
