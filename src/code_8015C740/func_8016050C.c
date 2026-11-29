#include "common.h"

typedef struct { u8 unk0; u8 unk1; u8 pad2[4]; } Chance;
typedef struct { s32 unk0; u8 unk4; u8 unk5; u8 unk6; u8 pad7[5]; } Enemy;

extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern Chance D_80186918[];
extern s32 D_8018E050[];
extern u8 D_8018E224[];
extern Enemy D_8018E228[];
s32 func_80018A44(s32);
s32 func_8015FB78(s32);
s32 func_8015FE00(s32);

void func_8016050C(s32 arg0) {
    s32 type = D_8018E224[arg0];
    Chance *c = &D_80186918[type];

    if (func_80018A44(16) < c->unk1 && func_8015FB78(arg0) == 0) {
        c = (Chance *)&D_8018E228[arg0];
        ((Enemy *)c)->unk4 = 7;
        if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[((Enemy *)c)->unk6]]) {
            ((Enemy *)c)->unk5 = 0;
        } else {
            ((Enemy *)c)->unk5 = 1;
        }
    } else if (func_80018A44(16) < c->unk1) {
        c = (Chance *)&D_8018E228[arg0];
        ((Enemy *)c)->unk4 = 6;
        if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[((Enemy *)c)->unk6]]) {
            ((Enemy *)c)->unk5 = 1;
        } else {
            ((Enemy *)c)->unk5 = 0;
        }
    } else if (func_80018A44(16) < c->unk1) {
        c = (Chance *)&D_8018E228[arg0];
        ((Enemy *)c)->unk4 = 8;
        if (func_8015FE00(arg0)) {
            if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[((Enemy *)c)->unk6]]) {
                ((Enemy *)c)->unk5 = 1;
            } else {
                ((Enemy *)c)->unk5 = 0;
            }
        } else {
            if (D_800E25D0[*D_8004A7C4] < D_800E25D0[D_8018E050[((Enemy *)c)->unk6]]) {
                ((Enemy *)c)->unk5 = 0;
            } else {
                ((Enemy *)c)->unk5 = 1;
            }
        }
    } else {
        c = (Chance *)&D_8018E228[arg0];
        ((Enemy *)c)->unk4 = 3;
        ((Enemy *)c)->unk0 = func_80018A44(6) + 5;
    }
}
