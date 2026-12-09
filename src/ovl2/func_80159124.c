#include "common.h"

extern u8 D_800ECA1B[], D_800ECA1C[];
u8 func_80157258(s32 a0, s32 a1);

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern u16 D_80048F24;
s32 func_80158120(void);

void func_80158224(void);
void func_80159160(void);
void func_801588F4(s32, s32);
void func_801593A4(void);
void func_800AFA14(void);
void func_80158190(void);

extern s32 D_8015C71C;
extern f32 D_8015C368[], D_8015C3A0[];
f32 func_80159124(s32 a0) {
    if (D_8015C71C == 1) return D_8015C3A0[a0];
    return D_8015C368[a0];
}
