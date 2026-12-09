#include "common.h"

typedef struct {
    u8 pad0[0x48];
    void *unk48;
    u8 pad4C[0x98 - 0x4C];
    void *unk98;
} S_E1B50;

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern s32 D_800E0D50[];
extern S_E1B50 *D_800E1B50[];
extern f32 D_800E3210[], D_800E3750[], D_800E3C90[];
extern f32 D_800E64D0[], D_800E6690[], D_800E6850[], D_800E6A10[];
extern s32 D_800E8920[], D_800E8AE0[];
extern f32 D_800EC660[], D_800EC820[];
extern u8 D_801CB56C[];
extern u8 func_801E6298[];
extern f32 D_801E6924;
extern void func_8010C274(void);
extern void D_801ABBA0(s32, S_E1B50 *);
extern void D_801AC364(s32);
extern void func_8000B6BC(s32);

void func_801E613C_ovl14(s32 arg0) {
    S_E1B50 *obj = D_800E1B50[*D_8004A7C4];

    D_800EC660[*D_8004A7C4] = 40.0f;
    D_800EC820[*D_8004A7C4] = 0.0f;
    D_801ABBA0(arg0, obj);
    D_800DF150[*D_8004A7C4] = &func_801E6298[0xDC];
    obj->unk48 = func_8010C274;
    obj->unk98 = D_801CB56C;
    D_800E8920[*D_8004A7C4] = 0;
    if (D_800E8AE0[D_800E0D50[*D_8004A7C4]] & 6) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 1.75f;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.25f;
        D_800E6850[*D_8004A7C4] = 7.0f;
    } else {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 3.5f;
        D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 0.5f;
        D_800E6850[*D_8004A7C4] = 14.0f;
    }
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3C90[*D_8004A7C4] = D_801E6924;
    func_8000B6BC(60);
    D_801AC364(arg0);
}
