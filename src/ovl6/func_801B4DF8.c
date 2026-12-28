#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern s32 D_800EA520[];
extern f32 D_800EB320[];
extern s32 D_801CD628;
extern s32 D_801CC52C;
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);
void func_801A0D50(void *);
void func_801A6C10(s32 arg0);
void func_801B4DB0(s32 arg0);
void func_801B4F60(s32 arg0);

void func_801B4DF8(s32 arg0) {
    u8 *sp1C;

    sp1C = D_800E1B50[*D_8004A7C4];
    func_8019BB58();
    *(s32 **)(sp1C + 0x98) = &D_801CC52C;
    D_800DF150[*D_8004A7C4] = func_801B4F60;
    D_800E9720[*D_8004A7C4] = 0;
    D_800EB320[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EA520[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 1) {
        func_801A6C10(arg0);
    }
    if (D_800E7880[*D_8004A7C4] == 0) {
        D_800DDC50[*D_8004A7C4] = 0;
    } else {
        D_800DDC50[*D_8004A7C4] = 1;
    }
    func_801A0D50(func_801B4DB0);
    func_800A447C(D_800DDC50[*D_8004A7C4], 4, &D_801CD628);
}
