#include "common.h"

extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E9E20[];
extern f32 D_8022F7B8;
void D_8021E184(void);
void D_8021EA20(void);
void D_802226FC(void);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF980(s32);
void func_800AFA14(void);

void func_8029AA64(s32 arg0) {
    f32 f;
    D_8021E184();
    f = D_8022F7B8;
    D_800DEF90[*D_8004A7C4] = D_8021EA20;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800AF980(0x18);
    func_800A9864(0x20068, 0x1869F, 0x10);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = D_802226FC;
    func_800AA018(0x2035F);
    while (D_800E9E20[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800A7678(0x258);
    func_800AA018(0x20360);
    func_800AFA14();
}
