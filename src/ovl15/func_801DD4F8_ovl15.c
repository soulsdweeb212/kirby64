#include "common.h"

typedef struct { u8 b[4]; } Col4;
typedef struct { char p[0x58]; Col4 unk58; char p5C[4]; Col4 unk60; } ColObj;

void func_8026B544(ColObj *arg0, Col4 *arg1);

void func_801DD4F8_ovl15(ColObj *arg0, Col4 *arg1) {
    arg0->unk60 = *arg1;
}

extern s32 *D_8004A7C4;
typedef struct { char p[0x20]; f32 unk20; } P1;
typedef struct { char p[0x14]; P1 *unk14; } P0;
extern P0 *D_800DFBD0[];
extern s32 D_800E9E20[];
extern f32 D_800EA6E0[];
extern f32 D_800E2790[];


