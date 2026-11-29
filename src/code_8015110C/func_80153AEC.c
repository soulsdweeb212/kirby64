#include "common.h"

typedef struct { s32 a; s32 b; } Pair_8015A730;
typedef struct { Pair_8015A730 e[6]; } Tbl_8015A730;
extern void func_8000B6BC(s32);
extern void func_800A9864(s32, s32, s32);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern s32 *D_8004A7C4;
extern s32 D_800D6B98;
extern void *D_800DF150[];
extern s32 D_800E9FE0[];
extern Tbl_8015A730 D_8015A730;
extern s32 D_8015C698;
extern s32 D_8015C6A8;
extern void func_80153C3C(void);

void dummy_pad(s32 *p) { p[0] = 0; p[1] = 0; }

void func_80153AEC(void) {
    Tbl_8015A730 tbl;

    tbl = D_8015A730;
    D_8015C6A8 = *D_8004A7C4;
    D_800DF150[*D_8004A7C4] = func_80153C3C;
    func_800A9864(tbl.e[D_800D6B98].a, 99999, 0x10);
    func_800AA018(tbl.e[D_800D6B98].b);
    while (1) {
        if (D_800E9FE0[D_8015C698] == 0) {
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
        } else {
            func_800AECC0(0.0f);
            func_800AED20(0.0f);
        }
        func_8000B6BC(1);
    }
}
