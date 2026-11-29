#include "common.h"

typedef struct { s32 a, b, c; } Entry800BE438;
void func_800A2C80(void);
void func_800A2D5C(void);
void func_800A2D68(void);
void func_800A2E98(void);
void func_800A30E8(void);
void func_800A74D8(void);
void func_800BBBA0(void);
void func_800F6AD4(s32);
extern Entry800BE438 D_800BE438[];
extern s32 D_800BE4F0;
extern s32 D_800BE4F8;
extern s32 D_800BE4FC;
extern s32 D_800BE518;
extern s32 D_800BE534;
extern u32 D_800D6B44;
extern s32 D_800D6B6C;
extern s32 D_800D6B7C;
extern s32 D_800D6B80;
extern s32 D_800D6B98;
extern s32 D_800D6B9C;
extern s32 D_800D6E4C;
extern f32 D_800D6E50;
extern s32 D_800D6E54;
extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E60;
extern s32 D_800D6F3C;

void func_800A34C8(void) {
    s32 i;

    D_800D6B6C = 2;
    D_800D6E4C = 1;
    D_800D6E50 = 6.0f;
    D_800D6E54 = 0;
    D_800D6E58 = 0.0f;
    D_800D6E5C = 0.0f;
    D_800D6E60 = 0;
    D_800D6B7C = 0;
    D_800D6B80 = 0;
    D_800D6B44 = -1;
    for (i = 0; D_800BE438[i].a != -1; i++) {
        func_800A30E8();
        func_800A2D5C();
        D_800D6B98 = D_800BE438[i].a;
        D_800D6B9C = D_800BE438[i].b;
        func_800A2D68();
        D_800BE534 = D_800BE438[i].c;
        D_800BE518 = D_800BE4FC = 1;
        D_800D6F3C = 0;
        func_800BBBA0();
        func_800A2C80();
        func_800A2E98();
        func_800F6AD4(1);
        func_800A74D8();
        if (D_800BE4F8 == 6 || D_800D6B6C == 1) {
            D_800D6B6C = 1;
            break;
        }
    }
    if (D_800D6B6C == 2 && D_800D6E50 == 6.0f) {
        D_800D6B6C = 3;
    }
    D_800BE4F0 = 0x1A;
}
