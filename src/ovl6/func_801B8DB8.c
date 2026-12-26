#include "common.h"

typedef struct { u8 pad[0x48]; void *unk48; u8 pad2[0x98 - 0x4C]; void *unk98; } O;
extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern O *D_800E1B50[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_801CB4DC[];
extern f32 D_801CE37C;
void func_800A9864(s32, s32, s32, O *);
void func_800AFA14(void);
void func_8010C274(void);
void func_801AC840(void);

void func_801B8DB8(s32 a0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801AC840;
    func_800A9864(0x1000E, 0x23, 0x10, o);
    o->unk48 = func_8010C274;
    o->unk98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801CE37C;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 14.0f;
    D_800E3210[*D_8004A7C4] = 8.0f;
    D_800E3750[*D_8004A7C4] = -1.0f;
    D_800E3C90[*D_8004A7C4] = 8.0f;
    func_800AFA14();
}
