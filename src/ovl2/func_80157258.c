#include "common.h"

extern u8 D_800ECA1B[], D_800ECA1C[];
u8 func_80157258(s32 a0, s32 a1) {
    switch (a1) {
    case 5: return 1;
    case 0: return 1;
    case 1: return 1;
    case 2: return 1;
    case 3: return D_800ECA1B[a0 * 88];
    case 4: return D_800ECA1C[a0 * 88];
    }
}

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;

void func_80158224(void);
void func_80159160(void);
void func_801588F4(s32, s32);
void func_801593A4(void);
void func_800AFA14(void);

extern s32 D_8015C71C;
extern f32 D_8015C368[], D_8015C3A0[];
