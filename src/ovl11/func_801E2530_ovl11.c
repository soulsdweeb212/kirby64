#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern s32 D_800E0D50[];
extern f32 D_800E2090[];
extern f32 D_800E2410[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
void func_80018CA0(f32 *);
void func_80018DEC(f32 *, f32 *, f32 *);
void func_800A7678(s32);

void func_801E2530_ovl11(void) {
    f32 out[3];
    f32 pos[3];
    f32 tgt[3];

    pos[0] = D_800E25D0[*D_8004A7C4];
    pos[1] = D_800E2790[*D_8004A7C4];
    pos[2] = D_800E2950[*D_8004A7C4];
    tgt[0] = D_800E25D0[*D_8004A7C4] - D_800E2090[D_800E0D50[*D_8004A7C4]];
    tgt[1] = D_800E2790[D_800D7098];
    tgt[2] = D_800E2950[*D_8004A7C4] - D_800E2410[D_800E0D50[*D_8004A7C4]];
    func_80018DEC(out, tgt, pos);
    func_80018CA0(out);
    D_800E3050[*D_8004A7C4] = out[0] * 6.0f;
    D_800E3210[*D_8004A7C4] = out[1] * 6.0f;
    D_800E33D0[*D_8004A7C4] = out[2] * 6.0f;
    func_800A7678(0x182);
}
