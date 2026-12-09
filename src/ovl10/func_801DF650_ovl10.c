#include "common.h"

typedef struct { u8 pad[0x98]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern void *D_800DF150[];
extern s32 D_800E98E0[], D_800E8920[];
extern f32 D_800E64D0[], D_800E6A10[];
extern u8 D_801CB4DC[];
extern void func_801DF728_ovl10(void);
extern void func_800A9864(s32, s32, s32, O *);
extern void func_800AFA14(void);

void func_801DF650_ovl10(s32 a0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801DF728_ovl10;
    o->unk98 = D_801CB4DC;
    D_800E98E0[*D_8004A7C4] = 0x2D;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1009E, 0x23, 0x10, o);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
    func_800AFA14();
}
