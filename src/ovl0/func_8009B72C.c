#include "common.h"

typedef struct { char p[4]; u16 unk4; char p2[0x46]; void *unk4C; } S;
void *func_8009B5E8(u8, u16);

void func_8009B72C(S *arg0, u8 arg1) {
    arg0->unk4C = func_8009B5E8(arg1, arg0->unk4);
}
