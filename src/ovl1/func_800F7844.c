#include "common.h"

/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_800BE4FC;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern s32 D_800BE508;
extern s32 D_800BE50C;
extern s32 D_800BE52C;
extern s32 D_800BE530;
extern s32 D_800BE534;
extern s32 D_800BE538;

void func_800F7844(void) {
    switch (D_800BE4FC) {                           /* irregular */
    case 0:
        D_800BE508 = 0;
        D_800BE50C = 0;
        return;
    case 1:
        D_800BE508 = D_800BE534;
        D_800BE50C = 0;
        return;
    case 2:
        D_800BE500 = D_800BE52C;
        D_800BE504 = D_800BE530;
        D_800BE508 = D_800BE534;
        D_800BE50C = D_800BE538;
        return;
    }
}
