#include "common.h"

void func_800A9864(s32, s32, s32);
void func_800AF980(s32);
void func_800AFA14(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];

void func_80222918(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = NULL;
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]];
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]] + 0.5f;
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]];
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800AF980(0x18);
    func_800A9864(0x20071, 0x1869F, 0x10);
    func_800AFA14();
}
