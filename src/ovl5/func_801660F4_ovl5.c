#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DF150[];
extern void *D_800E0650[];
extern f32 D_800E09D0[];
extern s32 D_800E0D50[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
void func_800A9864(s32, s32, s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AFA14(void);

extern f32 D_8012E800;
extern f32 D_80197188;
extern s32 func_80166210_ovl5;

void func_801660F4_ovl5(s32 arg0) {
    f32 temp_fv0;

    D_800E0650[*D_8004A7C4] = (void *)1;
    D_800DF150[*D_8004A7C4] = &func_80166210_ovl5;
    temp_fv0 = D_8012E800 * D_80197188;
    D_800E4550[*D_8004A7C4] = temp_fv0;
    D_800E4710[*D_8004A7C4] = temp_fv0;
    D_800E48D0[*D_8004A7C4] = temp_fv0;
    func_800AECC0(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800AED20(D_800E09D0[D_800E0D50[*D_8004A7C4]]);
    func_800A9864(0x2004E, 0x22, 0x10);
    func_800AFA14();
}
