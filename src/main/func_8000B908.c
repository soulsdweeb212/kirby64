#include "common.h"

typedef struct N { u8 pad[0x3C]; struct N *next; } N;
extern s32 func_80009C38(void);
extern void func_8000B8C0(s32);
extern void func_80009B5C(N *);
extern N *func_8000BE90(N *);
extern void func_80009658(s32, s32, s32);
extern void func_80009628(s32, s32, s32);

s32 func_8000B9CC(void);

void func_8000B988(N *a);

void func_8000B950(s32 a);

void func_8000B908(s32 a) {
    func_80009628(a, 0x12, 0);
    func_80009628(a, 0x1A, 0);
    func_80009628(a, 0x20, 0);
}
