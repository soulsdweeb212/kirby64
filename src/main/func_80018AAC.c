#include "common.h"

extern s32 D_8003E324;
extern u16 D_8003E320;
extern u8 D_8003DF20[];
s32 func_80018AAC(void)
{
 D_8003E324 = (D_8003E324 * 0x343FD) + 0x269EC3; return (D_8003E324 >> 16) & 0xFFFF;
}

f32 func_80018AFC(void);
s32 func_80018B60(s32 arg0);
s32 func_80018A44(s32 arg0);
