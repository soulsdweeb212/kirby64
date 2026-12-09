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

void func_80156160(s32 arg0);

s32 func_801555AC(s32 a) {
    if (D_800ECA08[a][0] == 0x99999999) {
        return 0;
    }
    return 1;
}

