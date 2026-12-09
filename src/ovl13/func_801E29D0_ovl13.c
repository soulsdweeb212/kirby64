#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800DF150[], D_800E9AA0[];
extern u8 *D_800E1B50[];
void func_801E2A54_ovl13(s32);
void func_801E2AD8_ovl13(void);
void func_801A0D50(void *);
void func_800AFBB4(s32, s32 *);
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801A3E80(void);
void func_801A0D74(void);
void func_8019F3B0(void);
extern char func_801E2F68[];

void func_801E29D0_ovl13(s32 a) {
    D_800DF150[*D_8004A7C4] = (s32)func_801E2AD8_ovl13;
    func_801A0D50(func_801E2A54_ovl13);
    func_800AFBB4(1, D_8004A7C4);
    D_800DDC50[*D_8004A7C4] = 2;
    func_801E2A54_ovl13(a);
}



