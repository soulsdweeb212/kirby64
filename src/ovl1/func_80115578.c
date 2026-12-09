#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    s32 unk14;
    s32 unk18;
} S_1C;
extern S_1C D_80124E14[];
extern u16 D_800E77A0[];
extern s32 D_800DD8D0[];
extern void *D_800DEF90[];
extern s32 D_800E98E0[];
extern s32 *D_8004A7C4;

void func_801153B8(void);
void func_800B4924(void);
void func_800AA018(s32);
void func_80121284(s32);
void func_80112B4C(void);
void func_800AF980(s32);
void func_800A9864(s32, s32, s32);

void func_80115A7C(s32 *arg0);

void func_80115ACC(s32 *arg0);

void func_80115888(s32 *arg0);

void func_80115578(s32 *arg0) {
    S_1C *s = &D_80124E14[D_800E77A0[*arg0]];
    func_800AF980(0x17);
    func_800A9864(s->unk4, 99999, 0x10);
    func_800AA018(s->unk8);
    if (s->unkC != 0) {
        func_800AA018(s->unkC);
    }
    D_800DEF90[*D_8004A7C4] = s->unk10;
}
