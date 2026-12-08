#include "common.h"

extern s32 *D_8004A7C4;
extern u8 D_800E7880[];
extern char D_8022F0A4[];
extern char D_8022F09C[];
extern char D_8022F0D8[];
void func_800A447C(u8, s32, char *);
void D_8021E184(void);
void func_800A9864(s32, s32, s32);
void func_800AFA14(void);
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800EC2E0[];
typedef struct { char p[0x80]; s16 unk80; } Q2;
typedef struct { char p[0x80]; Q2 *unk80; } Q1;
typedef struct { char p[0x8]; Q1 *unk8; } Q0;
extern Q0 *D_800DFBD0[];

void func_8029813C(s32 arg0);

void func_802986FC(s32 arg0);

void func_80298E60(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 4, D_8022F0D8);
}

