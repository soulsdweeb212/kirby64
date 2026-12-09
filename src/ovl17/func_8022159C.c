#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern u8 D_80221654[];
extern const f32 D_8022F77C;
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);

void func_8022159C(s32 a0) {
    f32 v = D_8022F77C;
    D_800DEF90[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = D_80221654;
    D_800E4550[*D_8004A7C4] = v;
    D_800E4710[*D_8004A7C4] = v;
    D_800E48D0[*D_8004A7C4] = v;
    func_800A9864(0x20071, 0x1869F, 0x10);
    func_800AFA14();
}
