#include "common.h"

typedef struct { u8 unk0; u8 unk1; u8 unk2[4]; } Unk80186918;
typedef struct { s32 unk0; u8 unk4; u8 unk5; u8 unk6; u8 pad7[5]; } Unk8018E228;
extern s32 func_80018A44(s32);
extern s32 func_8015FE00(s32);
extern s32 func_801600A8(s32, s32);
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern Unk80186918 D_80186918[];
extern u8 D_8018E224[];
extern Unk8018E228 D_8018E228[];
extern s32 D_8018E050[];

void func_80160120(s32 arg0) {
    s32 kind = D_8018E224[arg0];
    Unk8018E228 *e;

    if (func_80018A44(16) < D_80186918[kind].unk1) {
        e = &D_8018E228[arg0];
        if (func_801600A8(arg0, (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) ? 1 : 0) != 0) {
            if (D_800E2790[D_8018E050[e->unk6]] < 400.0f) {
                e->unk4 = 8;
                if (func_8015FE00(arg0) != 0) {
                    if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) {
                        e->unk5 = 1;
                    } else {
                        e->unk5 = 0;
                    }
                } else {
                    if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) {
                        e->unk5 = 0;
                    } else {
                        e->unk5 = 1;
                    }
                }
            } else {
                e->unk4 = 3;
            }
            return;
        }
    }
    if (func_80018A44(16) < D_80186918[kind].unk1) {
        e = &D_8018E228[arg0];
        e->unk4 = 8;
        if (func_8015FE00(arg0) != 0) {
            if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) {
                e->unk5 = 1;
            } else {
                e->unk5 = 0;
            }
        } else {
            if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) {
                e->unk5 = 0;
            } else {
                e->unk5 = 1;
            }
        }
    } else if (func_80018A44(16) < D_80186918[kind].unk1) {
        e = &D_8018E228[arg0];
        e->unk4 = 6;
        if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[e->unk6]]) {
            e->unk5 = 1;
        } else {
            e->unk5 = 0;
        }
    } else {
        e = &D_8018E228[arg0];
        e->unk4 = 3;
        e->unk0 = func_80018A44(6) + 5;
    }
}

