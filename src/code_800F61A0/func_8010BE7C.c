#include "common.h"

extern u32 D_8012BCA0;
extern u32 D_8012BC9C[];
extern s32 D_8012BCBC;
extern s32 D_8012BCC8;
extern s32 D_8012BD40;
extern s32 D_8012BD44;

typedef struct { u8 pad[0x58]; s32 unk58; } S58;

void func_80105218(u32 *);
void func_80104FB8(S58 *);
s32 func_80105284(S58 *, u32 *);
s32 func_80105530(S58 *, u32 *);
s32 func_801063F0(S58 *, u32 *);
s32 func_8010669C(S58 *, u32 *);
void func_80106930(S58 *, u32 *);
void func_80109FAC(S58 *, u32 *);
void func_8010A138(S58 *, u32 *);

s32 func_8010BE7C(S58 *arg0) {
    s32 pad;
    u32 v;

    D_8012BD44 = arg0->unk58;
    func_80105218(&D_8012BCA0);
    func_80104FB8(arg0);
    if (func_80105284(arg0, &D_8012BCA0) != 0) {
        func_80109FAC(arg0, &D_8012BCA0);
    }
    if (func_801063F0(arg0, &D_8012BCA0) != 0) {
        func_8010A138(arg0, &D_8012BCA0);
    }
    if (func_8010669C(arg0, &D_8012BCA0) != 0) {
        func_80106930(arg0, &D_8012BCA0);
    }
    if (func_80105530(arg0, &D_8012BCA0) != 0) {
        func_80109FAC(arg0, &D_8012BCA0);
    }
    v = D_8012BC9C[1] >> 19;
    if (v != 0) {
        if ((v & 7) && D_8012BCBC != 0x14) {
            func_801063F0(arg0, &D_8012BCA0);
        }
        if ((v & 0x38) && D_8012BCC8 != 0x14) {
            func_80105284(arg0, &D_8012BCA0);
        }
    }
    arg0->unk58 = D_8012BD40;
    return 0;
}
