#include "common.h"

typedef struct { u8 pad0[0x14]; u8 unk14; u8 unk15; u8 unk16; u8 pad17; u8 unk18; u8 unk19; u8 unk1A; } S_80181644;

extern f32 D_8018A018[][6];
extern f32 D_8018A060[][6];
extern f32 D_8018A0A8[6];

void func_80181644(S_80181644 *arg0, u8 arg1, s32 arg2, s32 arg3) {
    f32 *c;

    if (arg1) {
        if (arg2) {
            c = D_8018A018[arg3];
        } else {
            c = D_8018A060[arg3];
        }
    } else {
        c = D_8018A0A8;
    }
    arg0->unk14 = c[0];
    arg0->unk15 = c[1];
    arg0->unk16 = c[2];
    arg0->unk18 = c[3];
    arg0->unk19 = c[4];
    arg0->unk1A = c[5];
}
