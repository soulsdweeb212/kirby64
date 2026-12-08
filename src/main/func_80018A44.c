#include "common.h"

extern s32 D_8003E324;
extern u16 D_8003E320;
extern u8 D_8003DF20[];

u16 func_80018AAC(void);

s32 func_80018A44(s32 arg0) {
    return (D_8003DF20[D_8003E320 = ++D_8003E320 & 0x3FF] * arg0) / 256;
}
