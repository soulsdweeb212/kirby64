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

void func_800B19B8(void **arg0, s32 arg1) {
    void **p = &arg0[arg1];
    if (*p != NULL) {
        func_80008DA8(*p);
        *p = NULL;
    }
}

void func_800B19F4(s32 arg0, s32 arg1) {
    s32 *p = &D_800DD8D0[arg1];
    s32 v = *p;
    if (!(v & 0x80)) {
        *p = (v & ~0xFF) | (arg0 & 0xFF);
        func_800B1C7C(D_800DE350[arg1]);
    }
}

void func_800B1900(u16 arg0) {
    s32 *p = D_800DE350[arg0];
    func_800A9D64(arg0);
    func_800A99E4(arg0);
    if (p == D_8004A7C4) {
        func_800AE138(*D_8004A7C4);
        if (D_8004A7D0[0x14] == 0) {
            func_8000A29C(D_8004A7C4);
            func_8000B6BC(1);
        } else {
            func_8000A29C(D_8004A7C4);
        }
    } else {
        func_800AE138(*p);
        func_8000A29C(p);
    }
}

void func_800B1BF0(s32 arg0, s32 arg1) {
    if (arg0 == 0x80) {
        D_800DD8D0[arg1] = (D_800DD8D0[arg1] & ~0xFF) + 0x80;
        func_800B1C7C(D_800DE350[arg1]);
    } else {
        D_800DD8D0[arg1] &= ~0xFF;
        func_800B1C7C(D_800DE350[arg1]);
    }
}
