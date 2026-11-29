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
extern S_1C D_80124E14[];
extern u16 D_800E77A0[];
extern void *D_800DEF90[];
extern s32 *D_8004A7C4;

void func_800AF980(s32);
void func_800A9864(s32, s32, s32);
void func_80008DA8(s32);
void func_80113300(s32 *, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_80112B4C(void);
void func_80116F80(void);

typedef struct { u8 pad[0x40]; f32 unk40; } S40;

void func_80116FF8(S40 *arg0) {
    if (arg0->unk40 <= 900.0f) {
        func_80112B4C();
        return;
    }
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    D_800DEF90[*D_8004A7C4] = func_80116F80;
}

void func_801154F0(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = s->unk10;
}

void func_8011544C(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    func_80113300(arg0, 1);
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_80008DA8(0);
}

void func_801153B8(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_80008DA8(0);
}
