#include "common.h"

void func_800208D4(void);
void func_80020C88(void);
void func_80007BA4(void *);
void func_80007380(void *);
extern s32 D_800D6B44;
extern u8 D_8012EB00[];
typedef struct { s32 pad[3]; s32 unkC; } S_C410;
typedef struct { s32 pad[4]; s32 unk10; } S_C42C;
extern S_C410 D_8015C410;
extern S_C42C D_8015C42C;
extern u8 D_8018EE60[];
extern s16 D_803B6900[];
extern s16 D_803DA800[];

void func_80159EFC(void) {
    s32 i;

    func_800208D4();
    D_800D6B44 = 0x99999999;
    func_80020C88();
    D_8015C410.unkC = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(&D_8015C410);
    D_8015C42C.unk10 = (u8 *)D_803B6900 - D_8018EE60;
    for (i = 0; i < 320 * 240; i++) {
        D_803B6900[i] = D_803DA800[i] = 1;
    }
    func_80007380(&D_8015C42C);
}

extern s32 *D_8004A7C4;
extern f32 D_800E41D0[];
extern f32 D_800E4C50[];
extern f32 D_800EA6E0[];

void func_80159C40(s32 arg0) {
    D_800E41D0[*D_8004A7C4] += D_800EA6E0[*D_8004A7C4];
    if (D_800E4C50[*D_8004A7C4] >= 6.2831855f) {
        D_800E4C50[*D_8004A7C4] -= 6.2831855f;
    }
}
