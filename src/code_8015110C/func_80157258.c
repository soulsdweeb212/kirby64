#include "common.h"

extern u8 D_800ECA1B[], D_800ECA1C[];
u8 func_80157258(s32 a0, s32 a1) {
    switch (a1) {
    case 0: return 1;
    case 1: return 1;
    case 2: return 1;
    case 3: return 1;
    case 4: return D_800ECA1B[a0 * 88];
    case 5: return D_800ECA1C[a0 * 88];
    }
}

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;
s32 func_80158120(void) {
    s32 r = 0;
    s32 *p = &D_800E98E0[*D_8004A7C4];
    if (*p > 0) {
        *p = *p - 1;
        return 0;
    }
    if (D_80048F24 & 0x100) r = 1;
    if (D_80048F24 & 0x200) r = -1;
    return r;
}

void func_80158224(void);
void func_80159160(void);
void func_801588F4(s32, s32);
void func_801593A4(void);
void func_800AFA14(void);
void func_80158190(void) {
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
    case 8: func_801588F4(0, v - 2); break;
    case 9: func_801593A4(); break;
    }
    func_800AFA14();
}

extern s32 D_8015C71C;
extern f32 D_8015C368[], D_8015C3A0[];
f32 func_80159124(s32 a0) {
    if (D_8015C71C == 1) return D_8015C3A0[a0];
    return D_8015C368[a0];
}
