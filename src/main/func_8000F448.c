#include "common.h"

typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern void func_80009628(s32, s32, s32);
extern void func_80009A44(N *, s32);
extern N *func_8000BE90(N *);

void func_8000F448(s32 a) {
    func_80009628(a, 0x1B, 0);
    func_80009628(a, 0x20, 0);
}



typedef struct R { s32 w[11]; } R;
typedef struct T { u8 pad[0x1C]; s32 f1C, f20, f24; u8 p28[8]; s32 f30, f34, f38; u8 p3c[4]; s32 f40, f44, f48; } T;

