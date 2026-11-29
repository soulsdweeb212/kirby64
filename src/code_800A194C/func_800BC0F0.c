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
    }
}

void func_800BC0F0(s32 a) {
    if (a < 0) a = 0;
    if (a >= 3) a = 2;
    D_800D6E90 = a + 0x23;
}

void func_800BC1FC(s32 a) {
    D_800D6E58 = (f32) a;
    D_800D6E5C = D_800D6E58;
    D_800D6EB8 = 0;
    D_800D6EAC = 0;
    D_800D6E94 = 0x1E;
}

void func_800BC258(s32 a) {
    s32 v = D_800D6E4C + a;
    D_800D6E4C = v;
    if (v < 0) {
        D_800D6E4C = 0;
        v = 0;
    }
    if (v >= 0x65) {
        v = 0x64;
        D_800D6E4C = 0x64;
    }
    D_800D6E88 = v;
}
