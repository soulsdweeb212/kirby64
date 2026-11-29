#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DEC10[];
extern s32 D_800E98E0[];
extern u16 D_80048F24;
extern s32 D_800ECA08[][22];
extern char D_8015AB50[];
extern void func_800B1434();
extern void func_800AD1A0();
extern void func_800B1F68(s32, void (*)());
extern void func_8000A5FC(s32, void (*)(), s32, s32, s32);
extern void func_8015C740(s32, char *);
extern void func_800AFA14(void);

void func_80156160(s32 arg0) {
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    func_8000A5FC(arg0, func_800AD1A0, 0x16, 0x80000000, 0x16);
    func_8015C740(arg0, D_8015AB50);
    func_800AFA14();
}

s32 func_801555AC(s32 a) {
    if (D_800ECA08[a][0] == 0x99999999) {
        return 0;
    }
    return 1;
}

s32 func_801554F0(void) {
    s32 v = 0;
    s32 *p = &D_800E98E0[*D_8004A7C4];
    if (*p > 0) {
        *p = *p - 1;
        return 0;
    }
    if (D_80048F24 & 0x100) {
        v = 1;
        *p = 3;
    }
    if (D_80048F24 & 0x200) {
        v = -1;
        D_800E98E0[*D_8004A7C4] = 3;
    }
    if (D_80048F24 & 0x800) {
        v = 2;
        D_800E98E0[*D_8004A7C4] = 3;
    }
    if (D_80048F24 & 0x400) {
        v = -2;
        D_800E98E0[*D_8004A7C4] = 3;
    }
    return v;
}
