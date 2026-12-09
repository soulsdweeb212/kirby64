#include "common.h"

typedef struct { char pad[0xC]; u8 unkC; } S_8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E2790;
extern f32 D_800E41D0[];
extern s32 D_800E98E0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_8022FAB0;
void func_800FF200(s32);
void func_80122F94(u8, s32);

void func_802283A8(s32 arg0) {
    D_800E41D0[*D_8004A7C4] = D_800E17D0[*D_8004A7C4];
    if (D_800E98E0[*D_8004A7C4] == 0 && D_800E2790 <= 35.0f) {
        func_80122F94(D_8012E7C0.unkC = 0x4D, 0x1C);
        D_800E98E0[*D_8004A7C4] = 1;
    }
    func_800FF200(D_8022FAB0);
}
