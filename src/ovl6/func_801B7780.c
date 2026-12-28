#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32);
void func_800A9EA4(s32);
void func_800AFA14(void);
void func_801B793C(s32);

void func_801B7780(s32 arg0) {
    s32 idx2;
    f32 f;
    O *o = D_800E1B50[*D_8004A7C4];

    D_800E98E0[*D_8004A7C4] = 0x28;
    D_800DF150[*D_8004A7C4] = func_801B793C;
    o->unk98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x10094, 0x23, 0x10);
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_800A9EA4(0x1053B);
    } else {
        func_800A9EA4(0x1053C);
    }
    idx2 = *D_8004A7C4;
    if (D_800E7880[idx2] == 0) {
        f = 5.0f;
        D_800E64D0[idx2] = D_800E6A10[idx2] * f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = f;
    } else {
        f = 8.0f;
        D_800E64D0[idx2] = D_800E6A10[idx2] * f;
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = f;
    }
    func_800AFA14();
}
