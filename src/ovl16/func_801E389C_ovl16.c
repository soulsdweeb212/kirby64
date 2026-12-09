#include "common.h"

extern u32 *D_8004A7C4;
extern void *D_800DEC10[];
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0F10[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
void func_800B5094(void);
void func_800B1434(void);
void func_801E3990_ovl16(void);
void func_800B1F68(void *, void *);
void func_800AFA14(void);

void func_801E389C_ovl16(s32 arg0) {
    D_800DEF90[*D_8004A7C4] = func_800B5094;
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800E0F10[*D_8004A7C4] = 8;
    } else {
        D_800E0F10[*D_8004A7C4] = 0x13;
    }
    D_800DF150[*D_8004A7C4] = func_801E3990_ovl16;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E7B20[*D_8004A7C4] = 10.0f;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AFA14();
}
