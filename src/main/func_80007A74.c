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

extern s32 D_8004A508;
extern s32 D_8004A50C;
extern s32 D_8004A510;
extern s32 D_8004A514;
extern s16 D_8004A524;
extern s16 D_8004A526;
extern s16 D_8004A528;
extern s16 D_8004A52A;

void func_80007A74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) D_8004A508;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) D_8004A50C;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) D_8004A510;
    M2C_FIELD(arg0, s16 *, 0x30) = (s16) D_8004A524;
    M2C_FIELD(arg0, s16 *, 0x32) = (s16) D_8004A526;
    M2C_FIELD(arg0, s16 *, 0x34) = (s16) D_8004A528;
    M2C_FIELD(arg0, s16 *, 0x36) = (s16) D_8004A52A;
    D_8004A510 = 0;
    D_8004A514 = 0;
}
