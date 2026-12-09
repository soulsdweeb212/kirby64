#include "common.h"

typedef struct { s32 p0; s32 p4; s32 *f8; s32 fC; } Hd;
extern Hd *D_800D0184[];
extern char *D_800D0104[];
#define SLOT(a) (*(s32 *)(D_800D0104[(a) >> 16] + ((a) & 0xFFFF) * 4))
void func_80002E48(s32, s32, s32);
s32 func_800A8358(s32, s32, s32);
s32 func_800A84F0(s32, s32);
void func_800A8564(s32, s32);

s32 func_800A89E0(u32 a0);

s32 func_800A8A7C(u32 a0) {
    u32 new_var;
    if (SLOT(a0) != 0) {
        func_800A8564(SLOT(new_var = a0), 1);
    } else {
        SLOT(a0) = func_800A89E0(a0);
    }
    return SLOT(a0);
}


