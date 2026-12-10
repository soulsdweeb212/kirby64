#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_800EA1A0[];
void func_800AECC0(f32);
void func_800AFA14(void);
void func_800AFBB4(s32, s32 *);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B74B8(s32 arg0);

void func_801F5E00_ovl8(s32 arg0) {
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    D_800EA1A0[*D_8004A7C4] = 0;
    D_800DEF90[*D_8004A7C4] = func_800B74B8;
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_800AFBB4(0, D_8004A7C4);
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AFA14();
}
