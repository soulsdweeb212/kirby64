#include "common.h"

typedef struct { s32 w[5]; } S20_A32E4;
typedef struct { s32 unk0; f32 unk4, unk8, unkC; u8 pad[0x24 - 0x10]; f32 unk24; } S_801CE6D0;
void func_80105180(S_801CE6D0 *, S20_A32E4 *);
void func_801051AC(S_801CE6D0 *);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[], D_800E25D0[], D_800E2790[], D_800E2950[];
extern S_801CE6D0 D_801CE6D0;
extern S20_A32E4 D_801CE6E0;

void func_801A32EC(S20_A32E4 *arg0) {
    D_801CE6D0.unk4 = D_800E25D0[*D_8004A7C4];
    D_801CE6D0.unk8 = D_800E2790[*D_8004A7C4];
    D_801CE6D0.unkC = D_800E2950[*D_8004A7C4];
    D_801CE6E0 = *arg0;
    D_801CE6D0.unk24 = D_800E17D0[*D_8004A7C4];
    func_80105180(&D_801CE6D0, arg0);
    func_801051AC(&D_801CE6D0);
}
