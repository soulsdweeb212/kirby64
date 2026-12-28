#include "common.h"

typedef struct B { u8 pad[0x18]; s32 w; s32 x; } B;
typedef struct A { u8 pad[0x94]; B *b; } A;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern A *D_800E1B50[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
void func_800A2300(s32);
void func_800A7678(s32);
void func_800AFA14(void);
void func_800B3520(void);
void func_800FD570(s32, s32, f32, f32, f32);

void func_801B554C(s32 arg0) {
    A *o;

    o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 3;
    D_800E9C60[*D_8004A7C4] = 1;
    D_800E9E20[*D_8004A7C4] = 0;
    func_800B3520();
    func_800A2300(arg0);
    if (o->b->x != 0x80000000) {
        func_800A7678(o->b->x);
    }
    func_800FD570(0, o->b->w, 0.0f, 0.0f, 0.0f);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
