#include "common.h"

typedef struct { u8 pad[0x44]; s32 unk44; } A;
extern s32 *D_8004A7C4;
extern s32 *D_800DFBD0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E98E0[];
extern f32 D_801E5E24;
extern void func_800A8100(s32, s32, s32, s32);
extern void func_8019F3B0(void);
void func_801E4B0C_ovl12(A *arg0) {
    D_800E98E0[*D_8004A7C4]++;
    D_800E98E0[*D_8004A7C4] = D_800E98E0[*D_8004A7C4] % 6;
    if (D_800E98E0[*D_8004A7C4] == 0) {
        func_800A8100(6, 2, 0, *D_800DFBD0[*D_8004A7C4]);
    }
    if (D_800E2790[*D_8004A7C4] < 20.0f) {
        D_800E2790[*D_8004A7C4] = 20.0f;
        D_800E3210[*D_8004A7C4] = 0.0f;
        D_800E3750[*D_8004A7C4] = D_801E5E24;
        D_800E3C90[*D_8004A7C4] = 10.0f;
    }
    if (!(arg0->unk44 & 1)) {
        func_8019F3B0();
    }
}
