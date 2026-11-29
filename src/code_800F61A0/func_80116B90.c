#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
} S_80124E14;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800D7098;
extern void *D_800DEF90[];
extern u16 D_800E77A0[];
extern S_80124E14 D_80124E14[];
void func_80008DA8(s32);
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF980(s32);
void func_80112B4C(void);

void func_80116B90(s32 *arg0) {
    S_80124E14 *s = &D_80124E14[D_800E77A0[*arg0]];

    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    D_800DEF90[*D_8004A7C4] = s->unk10;
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_800AA018(s->unk8);
    while (D_800D7098 == 0) {
        func_8000B6BC(1);
    }
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800DEF90[*D_8004A7C4] = func_80112B4C;
    func_80008DA8(0);
}
