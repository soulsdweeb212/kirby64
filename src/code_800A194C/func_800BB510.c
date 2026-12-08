#include "common.h"

extern s8 D_80048E9C[];
void func_800BB394(s32, s32);
void func_800BB364(s32, s32, s32, s32);
typedef struct { s32 type; s32 p[2]; s32 a; s32 b; } Msg;
void func_800BB028(Msg *);

s32 func_800BE320(s32 *a0);

void func_800BB510(s32 a0) {
    func_800BB394(D_80048E9C[a0], a0);
}


