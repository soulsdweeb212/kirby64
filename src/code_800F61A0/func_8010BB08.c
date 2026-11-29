#include "common.h"

extern u32 D_8012BCA0;
extern u32 D_8012BC9C[];
extern s32 D_8012BCA4;
extern s32 D_8012BD40;
extern s32 D_8012BD44;

typedef struct { u8 pad[0x58]; s32 unk58; } S58;

void func_80105218(u32 *);
void func_80104FB8(S58 *);
s32 func_80106C5C(S58 *, u32 *);
void func_801077D4(S58 *, u32 *);
s32 func_801078A0(S58 *, u32 *);
void func_8010924C(S58 *, u32 *);

s32 func_8010BB08(S58 *arg0) {
    u32 v;

    D_8012BD44 = arg0->unk58;
    func_80105218(&D_8012BCA0);
    func_80104FB8(arg0);
    if (func_80106C5C(arg0, &D_8012BCA0) != 0) {
        func_801077D4(arg0, &D_8012BCA0);
    }
    if (func_801078A0(arg0, &D_8012BCA0) != 0) {
        func_8010924C(arg0, &D_8012BCA0);
    }
    v = D_8012BC9C[1] >> 19;
    if (v != 0 && (v & 0xE00) && D_8012BCA4 != 0x14) {
        func_80106C5C(arg0, &D_8012BCA0);
    }
    arg0->unk58 = D_8012BD40;
    return 0;
}
