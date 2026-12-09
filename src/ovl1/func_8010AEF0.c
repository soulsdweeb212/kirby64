#include "common.h"

extern s32 D_8012BD40;
extern s32 D_8012BD44;

typedef struct { u8 pad[0x58]; s32 unk58; } S58;
typedef struct { u32 unk0; u8 pad4[0x18]; s32 unk1C; u8 pad20[8]; s32 unk28; } SArg1;

void func_80105218(SArg1 *);
void func_80104FB8(S58 *);
s32 func_80105284(S58 *, SArg1 *);
s32 func_80105530(S58 *, SArg1 *);
s32 func_801063F0(S58 *, SArg1 *);
s32 func_8010669C(S58 *, SArg1 *);
void func_80106930(S58 *, SArg1 *);
s32 func_80106C5C(S58 *, SArg1 *);
void func_801073C4(S58 *, SArg1 *);
void func_801096F0(S58 *, SArg1 *);
void func_80109B5C(S58 *, SArg1 *);
void func_80109FAC(S58 *, SArg1 *);
void func_8010A138(S58 *, SArg1 *);
s32 func_8010A2C4(S58 *, SArg1 *);
s32 func_8010AC1C(S58 *, SArg1 *);
s32 func_8010AEE0(S58 *, SArg1 *);

s32 func_8010AEF0(S58 *arg0, SArg1 *arg1, s32 arg2) {
    s32 ret;
    u8 buf[0x5C];
    u32 v;

    ret = 0;
    D_8012BD44 = arg0->unk58;
    func_80105218(arg1);
    func_80104FB8(arg0);
    if (func_80105284(arg0, arg1) != 0) {
        func_80109FAC(arg0, arg1);
    }
    if (func_801063F0(arg0, arg1) != 0) {
        func_8010A138(arg0, arg1);
    }
    if (func_8010A2C4(arg0, arg1) != 0) {
        if (arg2 & 8) {
            ret = func_8010AC1C(arg0, arg1);
        } else {
            ret = func_8010AEE0(arg0, arg1);
        }
        func_80109B5C(arg0, arg1);
    }
    if (func_8010669C(arg0, arg1) != 0) {
        func_80106930(arg0, arg1);
    }
    if (func_80105530(arg0, arg1) != 0) {
        func_80109FAC(arg0, arg1);
    }
    v = arg1->unk0 >> 19;
    if (func_80106C5C(arg0, arg1) != 0 && !(v & 0xE00)) {
        func_801073C4(arg0, arg1);
        func_801096F0(arg0, arg1);
    }
    if (v != 0) {
        if ((v & 0x38) && arg1->unk28 != 0x14) {
            func_80105284(arg0, arg1);
        }
        if ((v & 7) && arg1->unk1C != 0x14) {
            func_801063F0(arg0, arg1);
        }
    }
    arg0->unk58 = D_8012BD40;
    return ret;
}
