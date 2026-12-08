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

