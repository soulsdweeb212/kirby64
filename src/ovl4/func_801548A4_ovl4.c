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

M2C_UNK func_80008DA8(s32);                         /* extern */
extern void *D_800DE448;
extern s32 D_8015A688;

void func_801548A4_ovl4(void) {
    void *temp_v0;

    if (D_800DE448 != NULL) {
        if (D_8015A688 != 0) {
            func_80008DA8(D_8015A688);
            return;
        }
        temp_v0 = M2C_FIELD(D_800DE448, void **, 0x4C);
        M2C_FIELD(temp_v0, u8 *, 0x13) = (u8) (M2C_FIELD(temp_v0, u8 *, 0x13) & 0xFFF7);
    }
}
