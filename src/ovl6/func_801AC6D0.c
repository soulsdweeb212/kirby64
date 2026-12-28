#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DD710[];
extern void *D_800DF310[];
extern u8 D_800E7730[];
extern u16 D_800E77A0[];
void func_800A9760(s32);
void func_800A9F98(s32, f32);
void func_800AECC0(f32);
void func_800AED20(f32);
s32 func_801AEFFC(void);
void func_801C06FC(void);
void func_801C1E08(void);

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
} Inner;

s32 func_801AC6D0(Inner *arg0) {
    s32 sp1C = 0;

    D_800DF310[*D_8004A7C4] = NULL;
    if ((D_800DD710[*D_8004A7C4] == 0x1A) && (D_800E77A0[*D_8004A7C4] == 0x39)) {
        return func_801AEFFC();
    }
    func_800A9760(arg0->unk0);
    if (D_800E7730[*D_8004A7C4] == 6) {
        if (D_800E77A0[*D_8004A7C4] > 0 && D_800E77A0[*D_8004A7C4] < 8) {
            func_801C06FC();
        }
        if (D_800E77A0[*D_8004A7C4] >= 8 && D_800E77A0[*D_8004A7C4] < 0x24) {
            func_801C1E08();
        }
    }
    if (arg0->unk4 != -1) {
        func_800A9F98(arg0->unk4, 1.0f);
        func_800AECC0(arg0->unkC);
        sp1C = 1;
    }
    if (arg0->unk8 != -1) {
        func_800A9F98(arg0->unk8, 1.0f);
        func_800AED20(arg0->unkC);
    }
    return sp1C;
}
