#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800DE510[], D_800E0D50[], D_800DF150[], D_800E9AA0[];
extern u8 *D_800E1B50[];
void func_801E2A54(s32);
void func_801E2AD8(void);
void func_801A0D50(void *);
void func_800AFBB4(s32, s32 *);
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_801A3E80(void);
void func_801A0D74(void);
void func_8019F3B0(void);
extern char func_801E2F68[];

void func_8025D370(s32 a);

void func_8025D3F4(s32 a);

void func_8025D478(s32 a) {
    u8 *o = D_800E1B50[*D_8004A7C4];
    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 5) {
        o[0x43] = 0;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    } else {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, func_801E2F68 + 0x28);
    }
}

