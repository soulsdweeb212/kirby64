#include "common.h"

extern u32 *D_8004A7C4;
extern void *D_800DEF90[];
extern s32 D_800E0D50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8060[];
extern f32 D_8022F7CC;
void D_8021E184(void);
void D_8021EA20(void);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);

void func_8029B2FC(s32 arg0) {
    f32 f;
    D_8021E184();
    f = D_8022F7CC;
    D_800DEF90[*D_8004A7C4] = D_8021EA20;
    D_800E4550[*D_8004A7C4] = f;
    D_800E4710[*D_8004A7C4] = f;
    D_800E48D0[*D_8004A7C4] = f;
    func_800A9864(0x2006D, 0x1869F, 0x10);
    D_800E25D0[*D_8004A7C4] = D_800E25D0[D_800E0D50[*D_8004A7C4]] + 160.0f;
    D_800E2790[*D_8004A7C4] = D_800E2790[D_800E0D50[*D_8004A7C4]];
    D_800E2950[*D_8004A7C4] = D_800E2950[D_800E0D50[*D_8004A7C4]] - 160.0f;
    func_800AA018(0x203C2);
    while (D_800E8060[D_800E0D50[*D_8004A7C4]] != 2) {
        func_8000B6BC(1);
    }
    func_800AA018(0x203C3);
    func_800AFA14();
}
