#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DEF90[];
extern u8 *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E98E0[];
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_800B67A8(s32 arg0);
void func_801A2ADC(void *);

extern s32 D_801C44B0;
extern s32 D_801CA9E4;
extern s32 D_801CC88C;
extern f32 D_8021DBB4;
void func_8020CB58_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    D_800E98E0[*D_8004A7C4] = 0;
    *(s32 **)(temp_a1 + 0x88) = &D_801C44B0;
    func_801A2ADC(&D_801CA9E4);
    D_800DEF90[*D_8004A7C4] = func_800B67A8;
    D_800DDFD0[*D_8004A7C4] = 0;
    *(s32 **)(temp_a1 + 0x98) = &D_801CC88C;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AA018(0x10077);
    func_800AA018(0x10078);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = D_8021DBB4;
    func_800AFA14();
}
