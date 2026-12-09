#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EC2E0[];
extern f32 D_800E3210[];
extern f32 D_800EC9E4;
typedef struct B { u8 pad[0x18]; s32 w; } B;
typedef struct A { u8 pad[0x94]; B *b; } A;
extern A *D_800E1B50[];
extern void func_800FD570(s32, s32, f32, f32, f32);

void func_801A56A0(s32 a) {
    D_800EC2E0[*D_8004A7C4] = 1;
}


