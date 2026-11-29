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

s32 D_80227308(M2C_UNK);                            /* extern */
M2C_UNK func_800A2CE4();                            /* extern */
M2C_UNK func_800A3150(M2C_UNK);                     /* extern */
M2C_UNK func_800A6B20(M2C_UNK);                     /* extern */
M2C_UNK func_800B96A0(s32, M2C_UNK);                /* extern */
extern s32 D_800BE4F0;
extern s32 D_800BE4F4;
extern s32 D_800D6B88;
extern s32 D_800D6B90;
extern s32 D_800D6B94;

void func_800A3408(void) {
    if ((D_800D6B90 == 1) && (D_800D6B94 == 1)) {
        func_800A6B20(0x12);
        if (D_80227308(0) != 0) {
            D_800BE4F4 = D_800BE4F0;
            do {
                D_800BE4F0 = 0xE;
                func_800A3150(4);
                func_800A6B20(0x12);
            } while (D_80227308(1) == 1);
            func_800A2CE4();
            func_800B96A0(D_800D6B88, 0);
            D_800BE4F0 = D_800BE4F4;
        }
    }
}
