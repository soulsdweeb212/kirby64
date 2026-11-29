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

void func_8029813C(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 2, D_8022F09C);
}

void func_802986FC(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 3, D_8022F0A4);
}

void func_80298E60(s32 arg0) {
    func_800A447C(D_800E7880[*D_8004A7C4], 4, D_8022F0D8);
}

void func_80299214(s32 arg0) {
    D_8021E184();
    D_800E25D0[*D_8004A7C4] = 0.0f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    D_800E2950[*D_8004A7C4] = -140.0f;
    func_800A9864(0x20079, 0x1869F, 0x10);
    D_800DFBD0[*D_8004A7C4]->unk8->unk80->unk80 = D_800EC2E0[*D_8004A7C4];
    func_800AFA14();
}
