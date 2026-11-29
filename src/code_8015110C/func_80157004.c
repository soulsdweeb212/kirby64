#include "common.h"

typedef struct { u8 pad[0x10]; u8 f10; u8 pad2[0x47]; } Q;
extern Q D_800ECA08[];
extern s32 D_8012EB00[];
extern s32 D_8015A7C0[];
extern s32 D_8015A7DC[];
extern s16 D_803B6900[];
extern s16 D_803D6900[];
extern s16 D_803FC100[];
extern s32 D_8018EE60;
extern s32 func_80007BA4();
extern void func_80007380();

u8 func_80157004(s32 a) {
    return D_800ECA08[a].f10;
}

void func_8015531C(void) {
    s16 *a;
    s16 *v;
    D_8015A7C0[3] = (s32)D_8012EB00 - 0x1900;
    func_80007BA4(D_8015A7C0);
    D_8015A7DC[4] = (s32)D_803B6900 - (s32)&D_8018EE60;
    v = D_803D6900;
    a = D_803B6900;
    do {
        a[0] = 1;
        v[0x1F80] = 1;
        a[1] = 1;
        v[0x1F81] = 1;
        a[2] = 1;
        v[0x1F82] = 1;
        a[3] = 1;
        v += 4;
        v[0x1F7F] = 1;
        a += 4;
    } while (v != D_803FC100);
    func_80007380(D_8015A7DC);
}
