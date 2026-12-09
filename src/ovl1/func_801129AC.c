#include "common.h"

extern struct { u8 b7 : 1; u8 b6 : 1; u8 rest : 6; } D_8012D930;
void func_801129AC(void) { D_8012D930.b7 = 1; }
