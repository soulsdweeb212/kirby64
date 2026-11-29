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

M2C_UNK func_800A9864(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800AA018(s32);                         /* extern */
M2C_UNK func_800AF27C();                            /* extern */
M2C_UNK func_800AFA14();                            /* extern */
extern s32 D_800D6B6C;
extern s32 D_8018A49C;
extern s32 D_8018A4A0;
extern s32 D_8018A4A8;
extern s32 D_8018A4B0;
extern s32 D_8018A4B4;
extern s32 D_8018A4BC;
extern s32 D_8018A4C4;
extern s32 D_8018A4C8;
extern s32 D_8018A4D0;

void func_80182700(s32 arg0) {
    switch (D_800D6B6C) {                           /* irregular */
    case 1:
        func_800A9864(D_8018A4C4, 0x1869F, 0x10);
        func_800AA018(D_8018A4C8);
        func_800AF27C();
        func_800AA018(D_8018A4D0);
        break;
    case 2:
        func_800A9864(D_8018A49C, 0x1869F, 0x10);
        func_800AA018(D_8018A4A0);
        func_800AF27C();
        func_800AA018(D_8018A4A8);
        break;
    case 3:
        func_800A9864(D_8018A4B0, 0x1869F, 0x10);
        func_800AA018(D_8018A4B4);
        func_800AF27C();
        func_800AA018(D_8018A4BC);
        break;
    }
    func_800AFA14();
}
