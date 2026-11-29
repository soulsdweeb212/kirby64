#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x2C - 4];
    s32 unk2C;
} GObj;
typedef struct GObj8 { u8 pad[8]; s32 unk8; } GObj8;
extern GObj *D_8004A7C4;
extern s32 D_800D4F10[];
extern GObj8 *D_800DF4D0[];

void func_800AF7A0(s32 arg0) {
    GObj8 *s;
    if (arg0 == 99999) {
        s = D_800DF4D0[D_8004A7C4->unk0];
        arg0 = s->unk8;
    }
    D_8004A7C4->unk2C = D_800D4F10[arg0];
}
