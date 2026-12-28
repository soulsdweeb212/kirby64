#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDA90[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern f32 D_800E41D0[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9E20[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800B1900(u16);
void func_800B8300(void);
void func_801ADE10(void);

void func_801ADC60(s32 arg0) {
    func_800A9864(0x100A7, 0x1869F, 0x10);
    D_800DDA90[*D_8004A7C4] = 0x25;
    D_800DF150[*D_8004A7C4] = func_801ADE10;
    D_800DEF90[*D_8004A7C4] = func_800B8300;
    D_800E98E0[*D_8004A7C4] = D_800E0D50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 0;
    D_800E9AA0[*D_8004A7C4] = 0;
    D_800E41D0[*D_8004A7C4] = D_800E41D0[D_800E0D50[*D_8004A7C4]];
    if (D_800E8E60[D_800E98E0[*D_8004A7C4]] == 1) {
        func_8000B6BC(0x1E);
    }
    D_800E9E20[*D_8004A7C4] = 1;
    while (D_800E9AA0[*D_8004A7C4] == 0) {
        func_8000B6BC(1);
    }
    func_800B1900(*D_8004A7C4);
}
