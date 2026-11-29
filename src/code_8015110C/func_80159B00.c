#include "common.h"

extern s32 D_8012EB00[];
extern s32 D_8015A7C0[];
extern s32 D_8015A7DC[];
extern s32 D_8015C058[];
extern s32 D_8015C074[];
extern s32 D_8015C710;
extern s16 D_803B6900[];
extern s16 D_803D6900[];
extern s32 D_8018EE60;
extern s32 func_80007BA4();
extern void func_80007380();
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
void func_80159B68(void);
void func_80159CB8(void);

void func_8015531C(void) {
    s32 i;
    D_8015A7C0[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_8015A7C0);
    D_8015A7DC[4] = (s32)D_803B6900 - (s32)&D_8018EE60;
    for (i = 0; i < 0x12C00; i++) {
        D_803B6900[i] = 1;
        D_803D6900[i + 0x1F80] = 1;
    }
    func_80007380(D_8015A7DC);
}

void func_80159A54(void) {
    s32 i;
    D_8015C058[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_8015C058);
    D_8015C074[4] = (s32)D_803B6900 - (s32)&D_8018EE60;
    for (i = 0; i < 0x12C00; i++) {
        D_803B6900[i] = 1;
        D_803D6900[i + 0x1F80] = 1;
    }
    D_8015C710 = 0;
    func_80007380(D_8015C074);
}

void func_80159B00(void) {
    switch (D_800DDC50[*D_8004A7C4]) {
    case 0: func_80159B68(); break;
    case 1: func_80159CB8(); break;
    }
}
