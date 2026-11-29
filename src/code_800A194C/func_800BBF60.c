#include "common.h"

extern s32 D_800D6F3C;
extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E94;
extern s32 D_800D6EAC;
extern s32 D_800D6EB8;
extern s32 D_800D6E4C;
extern s32 D_800D6E88;
void func_800BBDC4(void);

void func_800BBF60(void) {
    switch (D_800D6F3C) {
    case 0:
        func_800BBDC4();
        break;
    case 1:
        func_800BBDC4();
        break;
    case 2:
        func_800BBDC4();
        break;
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    }
}

void func_800BC1FC(s32 a) {
    D_800D6E58 = (f32) a;
    D_800D6E5C = D_800D6E58;
    D_800D6EB8 = 0;
    D_800D6EAC = 0;
    D_800D6E94 = 0x1E;
    D_800D6EB8 = 0;
}

void func_800BC258(s32 a) {
    s32 v;
    D_800D6E4C += a;
    v = D_800D6E4C;
    if (v < 0) {
        D_800D6E4C = v = 0;
    }
    if (v >= 0x65) {
        D_800D6E4C = v = 0x64;
    }
    D_800D6E88 = v;
}
