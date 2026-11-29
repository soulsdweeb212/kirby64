#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    u16 unk18;
    u16 unk1A;
} S_1C;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } S_C;
typedef struct { u8 pad[0x4C]; s32 unk4C; } A4C;
extern S_1C D_80124E14[];
extern S_C D_80126CD0[];
extern u16 D_800E77A0[];
extern void *D_800DEF90[];
extern A4C *D_800DE350[];
extern s32 *D_8004A7C4;

void func_800AA018(s32);
void func_800AF980(s32);
void func_800A9864(s32, s32, s32);
void func_80008DA8(s32);
s32 func_800AEC08(s32, s32, s32);

void func_80114CF4(A4C *arg0) {
    S_C *s = &D_80126CD0[arg0->unk4C];
    func_800AF980(0x17);
    func_800A9864(s->unk0, 99999, 0x10);
    func_80008DA8(0);
}

s32 func_80114D54(s32 arg0) {
    s32 ret = 0;
    u16 v = D_80124E14[arg0].unk1A;
    if (v != 0) {
        ret = func_800AEC08(0x1E, 0x1E, 0x3C);
        D_800DE350[ret]->unk4C = v;
    }
    return ret;
}

void func_80115070(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    func_800AA018(s->unk8);
    if (s->unkC != 0) {
        func_800AA018(s->unkC);
    }
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_80008DA8(0);
}

void func_8011511C(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    func_800AA018(s->unkC);
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_80008DA8(0);
}
