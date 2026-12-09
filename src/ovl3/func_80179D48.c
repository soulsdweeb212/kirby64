#include "common.h"

extern s32 D_8012EB00[];
extern s32 D_801892A0[];
extern s32 D_801892BC[];
extern s32 D_80188988[];
extern s32 D_801889A4[];
extern s32 D_80188248[];
extern s32 D_80188264[];
extern s16 D_803B6900[];
extern s16 D_803FC100[];
extern s32 D_8018EE60;
extern s32 func_80007BA4();
extern void func_80007380();

void func_8017ECA4(void);

void func_8017CC3C(void);

void func_80179D48(void) {
    s32 i;
    D_80188248[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_80188248);
    D_80188264[4] = (s32)D_803B6900 - (s32)&D_8018EE60;
    i = 0;
loop:
    D_803B6900[i] = 1;
    D_803B6900[i + 0x11F80] = 1;
    D_803B6900[i + 1] = 1;
    D_803B6900[i + 0x11F81] = 1;
    D_803B6900[i + 2] = 1;
    D_803B6900[i + 0x11F82] = 1;
    D_803B6900[i + 3] = 1;
    D_803B6900[i + 0x11F83] = 1;
    i += 4;
    if (D_803FC100 != &D_803B6900[i + 0x10000]) goto loop;
    func_80007380(D_80188264);
}
