#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;
s32 func_80158120(void) {
    s32 r = 0;
    s32 z = 0;
    s32 *p = &D_800E98E0[*D_8004A7C4];
    if (*p > 0) {
        *p = *p - 1;
        return z;
    }
    z = D_80048F24;
    if (z & 0x100) r = 1;
    if (z & 0x200) r = -1;
    return r;
}

void func_80158224(void);
void func_80159160(void);
void func_801588F4(s32, s32);
void func_801593A4(void);
void func_800AFA14(void);
void func_80158190(s32 a0) {
    s32 v = D_800E98E0[*D_8004A7C4];
    switch (v) {
    case 0: func_80158224(); break;
    case 1: func_80159160(); break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8: func_801588F4(a0, v - 2); break;
    case 9: func_801593A4(); break;
    }
    func_800AFA14();
}
