#include "common.h"

typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } E1C;
typedef struct { f32 pad0; f32 x; f32 pad8; f32 y; f32 pad10; f32 z; } PosS;

void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AF27C(void);
void func_800AF980(s32);
void func_80116260(void);
extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800DEF90[];
extern void *D_800DF150[];
extern u16 D_800E77A0[];
extern E1C D_80124E14[];
extern f32 D_80128D10;
extern f32 D_80128D14;
extern f32 D_80128D18;
extern PosS D_80129210;

void func_801162F4(s32 *arg0) {
    s32 v = *arg0;
    E1C *e = &D_80124E14[D_800E77A0[v]];

    D_800D7098 = v;
    func_800AF980(0x17);
    func_800A9864(e->unk4, 99999, 0x10);
    func_800AA018(e->unk8);
    if (e->unkC != 0) {
        func_800AA018(e->unkC);
    }
    D_800DEF90[*D_8004A7C4] = e->unk10;
    D_80129210.x = D_80128D10;
    D_80129210.y = D_80128D14;
    D_80129210.z = D_80128D18;
    func_8000B6BC(0x14);
    func_800A7678(0x183);
    func_8000B6BC(0x28);
    D_800DF150[*D_8004A7C4] = func_80116260;
    func_800AF27C();
    D_800DF150[*D_8004A7C4] = NULL;
    func_800A7678(0x181);
    func_80008DA8(0);
}
