#include "common.h"

typedef struct GObj {
    s32 unk0;
    u8 pad4[0x3C - 4];
    struct GObj2 *unk3C;
} GObj;
extern GObj *D_8004A7C4;
extern u32 D_800DD8D0[];
void func_8000B6BC(s32);
s32 func_800AF0F4(void);

s32 func_800AF230(void) {
    u32 *p = &D_800DD8D0[D_8004A7C4->unk0];
    u32 v = *p;
    if (!(v >> 30)) {
        return 0;
    }
    *p = v & 0x3FFFFFFF;
    return 1;
}

void func_800AF27C(void) {
    u32 *p;
    u32 v;
    while (!((v = *(p = &D_800DD8D0[D_8004A7C4->unk0])) & 0xC0000000)) {
        func_8000B6BC(1);
    }
    *p = v & 0x3FFFFFFF;
}

void func_800AF09C(u16 arg0) {
loop:
    if (func_800AF0F4() != 0 || --arg0 != 0) {
        func_8000B6BC(1);
        goto loop;
    }
}
