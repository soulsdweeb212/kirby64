#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DFA10[];
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA54(s32 arg0);

void func_801AA600(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;

    temp_a1 = (*(s32 *)((u8 *)(arg0) + 0));
    if (temp_a1 != -1) {
        func_800A9EA4(temp_a1);
        func_800AECC0((*(f32 *)((u8 *)(arg0) + 8)));
        temp_a0 = (*(s32 *)((u8 *)(arg0) + 4));
        if (temp_a0 != -1) {
            func_800A9EA4(temp_a0);
            func_800AED20((*(f32 *)((u8 *)(arg0) + 8)));
        }
    } else {
        func_800AFA54(D_800DFA10[*D_8004A7C4]);
    }
}
