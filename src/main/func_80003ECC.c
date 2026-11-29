#include "common.h"

typedef struct { u8 p[2]; u8 b2; u8 b3; } A;
typedef struct { u8 p[0x1C]; u8 b1c; u8 b1d; u8 q[2]; } B;
typedef struct { u8 p[0x68]; } C;
extern s32 D_80048DA0[6];
extern A D_80048E70[4];
extern B D_80048EA0[4];
extern C D_800490F0[];
void func_80032B50(void *);
void func_8002D500(void *, s32, s32);
void func_80032BD4(void *);
void func_8002F2B4(void *, void *, s32);

void func_80003ECC(void) {
    s32 i;
    func_80032B50(D_80048DA0);
    func_8002D500(D_80048DA0, 0, 1);
    func_80032BD4(D_80048E70);
    for (i = 0; i < 4; i++) {
        if (D_80048E70[i].b3 == 0 && (D_80048E70[i].b2 & 1) &&
            (!(D_80048EA0[i].b1d & 1) || D_80048EA0[i].b1c != 0)) {
            func_8002F2B4(D_80048DA0, &D_800490F0[i], i);
        }
        D_80048EA0[i].b1c = D_80048E70[i].b3;
        D_80048EA0[i].b1d = D_80048E70[i].b2;
    }
}
