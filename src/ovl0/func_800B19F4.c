#include "common.h"

void func_80008DA8(void *);
void func_800B1C7C(void *);
void func_8000A29C(void *);
void func_8000B6BC(s32);
void func_800A99E4(u16);
void func_800A9D64(u16);
void func_800AE138(s32);
extern s32 D_800DD8D0[];
extern s32 *D_800DE350[];
extern s32 *D_8004A7C4;
extern u8 *D_8004A7D0;

void func_800B19B8(void **arg0, s32 arg1);

void func_800B19F4(s32 arg0, s32 arg1) {
    s32 *p = &D_800DD8D0[arg1];
    s32 v = *p;
    if (!(v & 0x80)) {
        *p = (v & ~0xFF) | (arg0 & 0xFF);
        func_800B1C7C(D_800DE350[arg1]);
    }
}


