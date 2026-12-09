#include "common.h"

typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10;
} S_8012A7F8_a0;

typedef struct {
    s32 unk0;
    f32 unk4, unk8, unkC;
    f32 unk10, unk14, unk18;
    f32 unk1C, unk20, unk24;
} S_8012A7F8_a1;

extern void func_80105238(void *, void *);
extern s32 func_80109E44(void *);
extern s32 func_8010B11C(void *);
extern s32 *D_8004A7C4;
extern f32 D_800E17D0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
extern u8 D_8012BCA0;

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

s32 func_80152828_ovl5(S_8012A7F8_a0 *arg0, S_8012A7F8_a1 *arg1) {
    s32 ret;

    arg1->unk4 = D_800E25D0[*D_8004A7C4];
    arg1->unk8 = D_800E2790[*D_8004A7C4];
    arg1->unkC = D_800E2950[*D_8004A7C4];
    arg1->unk10 = arg0->unk0;
    arg1->unk14 = arg0->unk4 + arg0->unk0;
    arg1->unk18 = arg0->unk8 + arg0->unk0;
    if (D_800E6A10[*D_8004A7C4] == 1.0f) {
        arg1->unk1C = arg0->unkC;
        arg1->unk20 = arg0->unk10;
    } else {
        arg1->unk1C = arg0->unk10;
        arg1->unk20 = arg0->unkC;
    }
    if (F(s32, 0x34) & 1) {
        arg1->unk24 = F(f32, 0x7C);
    } else {
        arg1->unk24 = D_800E17D0[*D_8004A7C4];
    }
    if (D_800E8920[*D_8004A7C4] == 0) {
        ret = func_80109E44(arg1);
    } else {
        ret = func_8010B11C(arg1);
    }
    func_80105238(arg1, &D_8012BCA0);
    return ret;
}
