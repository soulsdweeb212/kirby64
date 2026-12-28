#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E7880[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern f32 D_800EADE0[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_800A447C(s32, s32, void *);
void func_8019BB58(void);
void func_801A0D50(void *, u8 *, u8 **);
void func_801A3280(void);
void func_801E9D18_ovl8(s32 arg0);
extern s32 D_801C8958;
extern s32 D_8021C044;
extern s32 D_8021C04C;
extern s32 func_801E9C98_ovl8;

void func_801E9AA0_ovl8(s32 arg0) {
    u8 *temp_a1;

    temp_a1 = D_800E1B50[*D_8004A7C4];
    ((s8 *)temp_a1)[0x39] = -1;
    D_800E98E0[*D_8004A7C4] = D_800E5F90[*D_8004A7C4];
    D_800EADE0[*D_8004A7C4] = D_800E6BD0[*D_8004A7C4];
    D_800EAFA0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EB320[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801E9D18_ovl8;
    (*(s32 **)((u8 *)(D_800E1B50[*D_8004A7C4]) + 0x8C)) = &D_801C8958;
    func_801A0D50(&func_801E9C98_ovl8, temp_a1, D_800E1B50);
    func_8019BB58();
    if (D_800E8E60[*D_8004A7C4] == 1) {
        D_800E7880[*D_8004A7C4] = 1;
        func_801A3280();
    } else {
        D_800E7880[*D_8004A7C4] = 0;
    }
    func_800A447C(D_800E7880[*D_8004A7C4], 2, &D_8021C044);
loop_1:
    func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8021C04C);
    goto loop_1;
}
