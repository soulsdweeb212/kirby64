#include "common.h"

extern s32 D_8012EB00[];
extern s32 D_8015C058[];
extern s32 D_8015C074[];
extern s32 D_8015C710;
extern s16 D_803B6900[];
extern s16 D_803FC100[];
extern s32 D_8018EE60;
extern s32 func_80007BA4();
extern void func_80007380();

void func_80159A54(void) {
    s32 i;
    D_8015C058[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_8015C058);
    D_8015C074[4] = (s32)D_803B6900 - (s32)&D_8018EE60;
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
    D_8015C710 = 0;
    func_80007380(D_8015C074);
}
