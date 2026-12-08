#include "common.h"

extern s32 D_800D6F3C;
extern s32 D_800D6E90;
extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
extern s32 D_800D6EAC;
extern s32 D_800D6EB8;
extern s32 D_800D6E4C;
extern s32 D_800D6E88;
void func_800BBDC4(void);

void func_800BBF60(void);

void func_800BC0F0(s32 a) {
    if (a < 0) a = 0;
    if (a >= 3) a = 2;
    D_800D6E90 = a + 0x23;
}


