#include "common.h"

typedef struct { s32 unk0; s32 unk4; } S_80196848;

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern s32 D_800E0F10[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 *D_800E9FE0[];
extern void *D_800EA520[];
extern S_80196848 D_80196848[];

void func_800A77E8(s32, s32 *, s32 *);
void *func_800A8234(s32, s32, s32);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
void func_801230E8(s32, s32, s32);
void func_800B5094(void);
void func_801636A4_ovl5(void);

void func_801634D4_ovl5(s32 arg0) {
    s32 i;
    s32 sp28;
    s32 sp24;

    D_800DEF90[*D_8004A7C4] = func_800B5094;
    D_800E0F10[*D_8004A7C4] = 8;
    D_800DF150[*D_8004A7C4] = func_801636A4_ovl5;
    D_800E9720[*D_8004A7C4] = -1;
    D_800E8AE0[*D_8004A7C4] = D_800E8AE0[D_800E0D50[*D_8004A7C4]];
    i = (D_800E8AE0[*D_8004A7C4] & 6) ? 1 : 0;
    D_800E9FE0[*D_8004A7C4] = &sp24;
    func_800A77E8(D_80196848[i].unk0, &sp24, &sp28);
    D_800EA520[*D_8004A7C4] = func_800A8234(1, 1, D_80196848[i].unk4);
    D_800E4550[*D_8004A7C4] = 0.2f;
    D_800E4710[*D_8004A7C4] = 0.2f;
    D_800E48D0[*D_8004A7C4] = 0.2f;
    func_800A9864(0x20041, 0x22, 0x10);
    func_801230E8(0x2028B, 0x2028C, 1);
    func_801230E8(0x2028D, 0x2028E, 0);
    func_800AFA14();
}
