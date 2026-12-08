#include "common.h"

typedef struct { u8 unk0[0x26]; u16 unk26; } S_800A77E8;
void *func_80023CB0(u16);
void func_800A4270(const char *, ...);
extern s16 D_800C0040[];
extern char D_800D5D34[];

s32 func_800A7704(u8 *arg0) {
    return arg0[0] * 100 + arg0[1] * 10 + arg0[2] - 5328;
}

