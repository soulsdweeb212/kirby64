#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_C;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800E93A0[];
extern S_C D_801CD530[];
void func_800A9760(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);

s32 func_801AEFFC(void) {
    s32 sp1C = 0;

    func_800A9760(D_801CD530[D_800E93A0[*D_8004A7C4]].unk0);
    if (D_801CD530[D_800E93A0[*D_8004A7C4]].unk4 != 0) {
        func_800AA018(D_801CD530[D_800E93A0[*D_8004A7C4]].unk4);
        func_800AECC0(D_800D6B10);
        sp1C = 1;
    }
    if (D_801CD530[D_800E93A0[*D_8004A7C4]].unk8 != 0) {
        func_800AA018(D_801CD530[D_800E93A0[*D_8004A7C4]].unk8);
        func_800AED20(D_800D6B10);
    }
    return sp1C;
}
