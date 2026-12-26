#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800D6B78;
extern s32 D_800D6B98;
extern s32 *D_800DFBD0[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E4010[];
extern f32 D_800E41D0[];
extern f32 D_800E4390[];
extern s32 D_800E9E20[];
extern s32 D_8015A924[];
extern s32 D_8015C694;
extern s32 D_8015C698;
extern s32 D_8015A918;
extern s32 D_8015A91C[];
void func_8000B6BC(s32);
void func_800A9864(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_800B2340(f32 *, s32, s32);
void func_800B26D8(f32 *, s32, s32);

void func_8015306C(void) {
    f32 sp3C[3];
    f32 sp30[3];

    func_800B2340(sp3C, D_800DFBD0[D_8015C694][D_8015A924[D_800D6B98]], D_8015C694);
    D_800E25D0[*D_8004A7C4] = sp3C[0];
    D_800E2790[*D_8004A7C4] = sp3C[1];
    D_800E2950[*D_8004A7C4] = sp3C[2];
    func_800B26D8(sp30, D_800DFBD0[D_8015C694][D_8015A924[D_800D6B98]], D_8015C694);
    D_800E4010[*D_8004A7C4] = sp30[0];
    D_800E41D0[*D_8004A7C4] = sp30[1];
    D_800E4390[*D_8004A7C4] = sp30[2];
    func_800A9864(D_8015A918, 0x1869F, 0x10);
    while (D_800D6B78 == 1 || D_800E9E20[D_8015C698] == 0) {
        func_8000B6BC(1);
    }
    if (D_8015A91C[0] != 0) {
        func_800AA018(D_8015A91C[0]);
    }
    if (D_8015A91C[1] != 0) {
        func_800AA018(D_8015A91C[1]);
    }
    func_800AFA14();
}
