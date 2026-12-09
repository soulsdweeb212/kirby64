#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EC2E0[];
extern f32 D_800E3210[];
extern f32 D_800EC9E4;
typedef struct B { u8 pad[0x18]; s32 w; } B;
typedef struct A { u8 pad[0x94]; B *b; } A;
extern A *D_800E1B50[];
extern void func_800FD570(s32, s32, f32, f32, f32);

void func_801A5698(s32 a);

void func_801A522C(s32 a) {
    if (D_800EC9E4 != 0.0f) {
        D_800E3210[*D_8004A7C4] = -D_800EC9E4;
    }
}

