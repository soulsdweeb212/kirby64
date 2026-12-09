#include "common.h"

typedef struct A { u8 pad[0x3C]; s32 p; } A;
typedef struct B { u8 pad[0x44]; u32 flags; } B;
extern A *D_800D799C;
extern B *D_800D7998;
extern void func_80007C00(s32, f32, f32, f32, f32);
extern void func_80153228_ovl4(s32);

void func_80154180_ovl4(void) {
    func_80007C00(D_800D799C->p + 8, 10.0f, 10.0f, 310.0f, 230.0f);
    D_800D7998->flags &= ~1;
    func_80153228_ovl4(0x3E);
}
