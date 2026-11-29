#include "common.h"

extern u8 D_8012D930;
void func_801129AC(void) { D_8012D930 |= 0x80; }
void func_801129C4(void) { D_8012D930 &= 0xFF7F; }
void func_801129DC(void) { D_8012D930 |= 0x40; }
void func_801129F4(void) { D_8012D930 &= 0xFFBF; }
