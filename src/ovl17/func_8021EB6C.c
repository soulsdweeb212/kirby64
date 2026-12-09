#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E9FE0[];
extern s32 D_800EBBE0[];
extern u8 D_8021EC64[];
extern const f32 D_8022F70C;
void func_800A9864(s32, s32, s32);
void func_800AA154(s32);
void func_800B1900(u16);
void func_800B5094(void);

void func_8021EB6C(s32 a0) {
    f32 v = D_8022F70C;
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800DF150[*D_8004A7C4] = D_8021EC64;
    D_800E4550[*D_8004A7C4] = v;
    D_800E4710[*D_8004A7C4] = v;
    D_800E48D0[*D_8004A7C4] = v;
    func_800A9864(0x20062, 0x1869F, 0x10);
    func_800AA154(0x20324);
    D_800E9FE0[D_800EBBE0[*D_8004A7C4]] = 0;
    func_800B1900(*D_8004A7C4);
}
