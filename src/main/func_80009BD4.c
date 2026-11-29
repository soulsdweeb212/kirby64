#include "common.h"

typedef struct Obj {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s32 f4C;
    /* 0x50 */ s32 f50;
    /* 0x54 */ u8 f54, f55, f56;
    /* 0x58 */ s32 w[5];
    /* 0x6C */ s32 f6C;
    /* 0x70 */ s32 f70;
    /* 0x74 */ f32 f74, f78, f7C;
    /* 0x80 */ s32 f80, f84;
} Obj;
extern f32 D_8004065C;

void func_80009BD4(Obj *a) {
    s32 i;
    a->f4C = 0;
    a->f54 = 0;
    a->f55 = 0;
    a->f56 = 0;
    for (i = 0; i < 5; i++) {
        a->w[i] = 0;
    }
    a->f6C = 0;
    a->f70 = 0;
    a->f74 = D_8004065C;
    a->f78 = 1.0f;
    a->f7C = 0.0f;
    a->f80 = 0;
    a->f84 = 0;
}
