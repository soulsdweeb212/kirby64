#include "common.h"

typedef struct { s32 pad[4]; s32 unk10; } S800AA5C4b;
typedef struct { s32 pad[15]; S800AA5C4b *unk3C; } S800AA5C4a;
typedef struct { s32 unk0; s32 unk4; } ListNode;

extern s32 *D_8004A7C4;
extern f32 D_800D5DDC;
extern ListNode *D_800DF4D0[];
extern ListNode *D_800DFA10[];
extern s32 D_800DFD90[];
extern s32 D_800DF690[];
extern s32 D_800DF850[];
void func_800AA49C(s32, s32, s32, s32, f32);
void func_8000B6BC(s32);
s32 func_800A9B48(s32);
void func_800B21FC(s32, f32);
void func_800B2288(s32, f32);

void func_800AA5C4(s32 a0, s32 a1, f32 a2) {
    func_800AA49C(((S800AA5C4a *)D_8004A7C4)->unk3C->unk10, a0, 0, a1, a2);
}

void func_800AA3F0(f32 *arg0) {
    ListNode *v;
    while (arg0[0x74 / 4] != 0.1f) {
        func_8000B6BC(1);
    }
    v = D_800DFA10[*D_8004A7C4];
    D_800DF4D0[*D_8004A7C4] = v;
    D_800DFA10[*D_8004A7C4] = (ListNode *)v->unk0;
    D_800DFD90[*D_8004A7C4] = v->unk4;
}

s32 func_800AA368(f32 *arg0) {
    ListNode *v;
    if (D_800D5DDC == arg0[0x74 / 4]) {
        v = D_800DFA10[*D_8004A7C4];
        D_800DF4D0[*D_8004A7C4] = v;
        D_800DFA10[*D_8004A7C4] = (ListNode *)v->unk0;
        D_800DFD90[*D_8004A7C4] = v->unk4;
        return 1;
    }
    return 0;
}

void func_800AA2F0(s32 a0, f32 a1) {
    if (func_800A9B48(a0) != 0) {
        func_800B2288(D_800DF850[*D_8004A7C4], a1);
    } else {
        func_800B21FC(D_800DF690[*D_8004A7C4], a1);
    }
}
