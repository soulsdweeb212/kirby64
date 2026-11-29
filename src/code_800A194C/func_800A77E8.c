#include "common.h"

typedef struct { u8 unk0[0x26]; u16 unk26; } S_800A77E8;
void *func_80023CB0(u16);
void func_800A4270(const char *, ...);
extern s16 D_800C0040[];
extern char D_800D5D34[];

void func_800A77E8(s32 arg0, S_800A77E8 **arg1, u16 *arg2) {
    s16 v = D_800C0040[arg0];
    if (v >= 0) {
        *arg1 = func_80023CB0(v);
        if (*arg1 != NULL) {
            *arg2 = (*arg1)->unk26;
        } else {
            *arg2 = 0;
        }
    } else {
        func_800A4270(D_800D5D34, arg0);
        *arg1 = NULL;
        *arg2 = 0;
    }
}
