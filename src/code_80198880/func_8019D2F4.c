#include "common.h"

typedef struct { u8 pad[0x3C]; u8 unk3C; } S1B50;
void func_8019D214(void);
extern s32 *D_8004A7C4;
extern S1B50 *D_800E1B50[];
extern f32 D_800E41D0[];
extern f32 D_800E6A10[];
extern f32 D_800E9020[];
extern f32 D_801CDC98;
extern f32 D_801CDC9C;
extern f32 D_801CDCA0;
extern f32 D_801CDCA4;

void func_8019D2F4(f32 arg0, u8 arg1) {
    S1B50 *s = D_800E1B50[*D_8004A7C4];

    if (s->unk3C == 0) {
        return;
    }
    if (s->unk3C == 1) {
        func_8019D214();
    }
    if (arg1 == 1) {
        return;
    }
    if (s->unk3C < arg1) {
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E9020[*D_8004A7C4] = -((arg0 * D_801CDC98) / 180.0f);
        } else {
            D_800E9020[*D_8004A7C4] = (arg0 * D_801CDC9C) / 180.0f;
        }
    } else {
        s->unk3C = 0;
        D_800E9020[*D_8004A7C4] = 0.0f;
        if (D_800E6A10[*D_8004A7C4] == 1.0f) {
            D_800E41D0[*D_8004A7C4] -= (arg0 * D_801CDCA0) / 180.0f;
        } else {
            D_800E41D0[*D_8004A7C4] += (arg0 * D_801CDCA4) / 180.0f;
        }
        return;
    }
    s->unk3C++;
}
