#include "common.h"

typedef struct { u8 pad[0x13]; u8 unk13; } S_800AC954;
S_800AC954 *func_800AC954(s32, s32, void *);
void func_8000A5FC(s32, void *, s32, u32, s32);
void func_800AF96C(s32);
void func_800AFA14(s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern u8 D_800ED500[];
void func_800AD1A0(void);

void func_800BCEEC(s32 arg0) {
    func_800AC954(arg0, 0, D_800ED500)->unk13 |= 4;
    func_8000A5FC(arg0, func_800AD1A0, 0xA, 0x80000000, 0xA);
    func_800AF96C(1);
    D_800E25D0[*D_8004A7C4] = 7.0f;
    D_800E2790[*D_8004A7C4] = 182.0f;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800AFA14(D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4] = D_800E9FE0[*D_8004A7C4]);
}
