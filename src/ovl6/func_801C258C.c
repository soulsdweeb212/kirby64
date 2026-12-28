#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E8920[];
extern f32 D_800EC660[];
extern f32 D_800EC820[];
extern s32 D_801CB500;

void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_801AAE60(void);
void func_801ABBA0(void *, void *, void *);
void func_801AC11C(void *);
void func_801C26BC(void);

void func_801C258C(void *arg0) {
    u8 *sp24;
    void *sp20;
    void *sp1C;

    sp24 = D_800E1B50[*D_8004A7C4];
    sp20 = *(void **)((u8 *)*(void **)(sp24 + 0x88) + 0xC);
    sp1C = *(void **)((u8 *)sp20 + 4);
    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    func_801ABBA0(arg0, sp24, sp20);
    D_800DF150[*D_8004A7C4] = func_801C26BC;
    *(s32 *)(sp24 + 0x48) = 0;
    *(s32 **)(sp24 + 0x98) = &D_801CB500;
    D_800E8920[*D_8004A7C4] = 0;
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    if (*(s32 *)((u8 *)sp1C + 4) != -1) {
        func_800AA018(*(s32 *)((u8 *)sp1C + 4));
    }
    if (*(s32 *)((u8 *)sp1C + 8) != -1) {
        func_800AA018(*(s32 *)((u8 *)sp1C + 8));
    }
    func_801AAE60();
    func_801AC11C(arg0);
}
