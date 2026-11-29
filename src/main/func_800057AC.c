#include "common.h"

extern char D_80040040[], D_80040060[];
extern s32 D_8004A368[2], D_8004A370[2], D_8004A378[2];
extern s32 D_8004A450;
void func_8002309C(char *, ...);

s32 func_800057AC(void) {
    s32 v;
    if (D_8004A368[D_8004A450] == 0) {
        func_8002309C(D_80040040);
        while (1) {}
    }
    if (D_8004A370[D_8004A450] == D_8004A378[D_8004A450]) {
        func_8002309C(D_80040060);
        while (1) {}
    }
    v = D_8004A370[D_8004A450];
    D_8004A370[D_8004A450] += 0x88;
    return v;
}
