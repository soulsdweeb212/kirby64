#include "common.h"

extern s32 *D_8009646C;
extern u8 D_800964D3;
void func_800233F4(s32, s32, s32, s32);
void func_80023464(s32, s32, u32, s32);
void func_80023A28(s32, s32);
void func_80023990(void);

void func_80020D58(s32 a, s32 b);

void func_80020D00(s32 a, u32 b) {
    s32 p;
    if (b >= 0x8000) {
        b = 0x7FFF;
    }
    p = D_8009646C[a];
    if (p != 0) {
        func_80023464(p, (b >> 8) & 0xFF, b, a);
    }
}


