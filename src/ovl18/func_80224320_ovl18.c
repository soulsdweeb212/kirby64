#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern void *D_800E1B50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern u8 D_801CB4DC[];
void func_800A9864(s32, s32, s32, void *);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);
void func_802244FC_ovl18(void);

typedef struct {
    u8 pad[0x98];
    void *unk98;
} Unk800E1B50;

void func_80224320_ovl18(s32 arg0) {
    Unk800E1B50 *temp_a3 = D_800E1B50[*D_8004A7C4];

    D_800E98E0[*D_8004A7C4] = 0x3C;
    D_800E4550[*D_8004A7C4] = D_800E4550[D_800E0D50[*D_8004A7C4]];
    D_800E4710[*D_8004A7C4] = D_800E4710[D_800E0D50[*D_8004A7C4]];
    D_800E48D0[*D_8004A7C4] = D_800E48D0[D_800E0D50[*D_8004A7C4]];
    D_800DF150[*D_8004A7C4] = func_802244FC_ovl18;
    temp_a3->unk98 = D_801CB4DC;
    D_800E8920[*D_8004A7C4] = 0;
    func_800A9864(0x1008E, 0x23, 0x10, temp_a3);
    func_800AA018(0x10523);
    func_800AECC0(D_800D6B10 * 0.75f);
    func_800AED20(D_800D6B10 * 0.75f);
    D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 9.0f;
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E6850[*D_8004A7C4] = 9.0f;
    func_800AFA14();
}
