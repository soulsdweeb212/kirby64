#include "common.h"

typedef struct { u8 pad[0x40]; f32 f40, f44, f48, f4c; u8 pad2[0x10]; f32 pl[2][4]; f32 f80; s32 i84; } T;
typedef struct { u32 a : 1; u32 b : 1; u32 rest : 30; } BF;
extern T *D_8012D934;
extern BF D_8012D930;

s32 func_80112498(f32 *arg0);

void func_80112A0C(void) {
    D_8012D930.b = 0;
    D_8012D930.a = D_8012D930.b;
}

