#include "common.h"

typedef struct { u8 unk0[0x26]; u16 unk26; } S_800A77E8;
void *func_80023CB0(u16);
void func_80023A28(void *);
void func_800A4270(const char *, ...);
extern s16 D_800C0040[];
extern char D_800D5CE0[];
extern char D_800D5CF8[];
extern char D_800D5D14[];
extern char D_800D5D34[];

s32 func_800A7704(u8 *arg0);

void func_800A7678(s32 arg0);

void func_800A77E8(s32 arg0, S_800A77E8 **arg1, u16 *arg2);

void func_800A7870(S_800A77E8 **arg0, u16 *arg1) {
    if (*arg0 != NULL && *arg1 != 0 && (*arg0)->unk26 == *arg1) {
        func_80023A28(*arg0);
    }
    *arg0 = NULL;
    *arg1 = 0;
}
