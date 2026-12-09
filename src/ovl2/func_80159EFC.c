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
extern s16 D_803FC100[];

void func_80159EFC(void) {
    s32 i;

    func_800208D4();
    D_800D6B44 = 0x99999999;
    func_80020C88();
    D_8015C410.unkC = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(&D_8015C410);
    D_8015C42C.unk10 = (u8 *)D_803B6900 - D_8018EE60;
    i = 0;
loop:
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
    D_803B6900[i + 1] = 1;
    D_803B6900[i + 0x11F81] = 1;
    D_803B6900[i + 2] = 1;
    D_803B6900[i + 0x11F82] = 1;
    D_803B6900[i + 3] = 1;
    D_803B6900[i + 0x11F83] = 1;
    i += 4;
    if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
    func_80007380(&D_8015C42C);
}
