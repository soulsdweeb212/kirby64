#include "common.h"

typedef struct O { s32 f0; s32 f4; s32 f8; u8 fC; u8 fD; u8 fE; u8 fF; s32 f10; s32 f14; s32 f18; s32 f1C; u8 p20[0x1C]; s32 f3C; f32 f40; s32 f44; s32 f48; s32 f4C; } O;
extern char D_800403DC[];
O *func_8000835C(void);
void func_8002309C(char *, ...);

O *func_8000A0C0(s32 arg0, s32 arg1, u8 arg2, s32 arg3) {
    O *o;
    if (arg2 >= 0x20) {
        func_8002309C(D_800403DC, arg2, arg0);
        while (1) {}
    }
    o = func_8000835C();
    if (o == NULL) {
        return NULL;
    }
    o->f0 = arg0;
    o->fC = arg2;
    o->f10 = arg3;
    o->f14 = arg1;
    o->f18 = 0;
    o->f1C = 0;
    o->f44 = 0;
    o->fF = 0;
    o->f3C = 0;
    o->fD = 0x21;
    o->f48 = 0;
    o->f4C = 0;
    o->f40 = 0.0f;
    return o;
}
