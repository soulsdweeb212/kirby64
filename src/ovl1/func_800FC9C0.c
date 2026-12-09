#include "common.h"

typedef struct { u8 a0,a1,a2,a3,a4,a5; s16 a6; u8 pad[0x1C]; s32 a24; } S;
void func_800FCD14();
void func_800FCDC0();
void func_800FC9C0(void *arg0, S *s) {
    if (!(s->a4 & 1)) {
        func_800FCD14(arg0, s->a0, s->a24, s->a1, s->a2, s->a3, s->a4, s->a5, s->a6, (u8*)s + 8, (u8*)s + 0x14, (u8*)s + 0x20);
        return;
    }
    func_800FCDC0(arg0, s->a1, s->a2, s->a3, s->a4, s->a5, s->a6, (u8*)s + 8, (u8*)s + 0x14, (u8*)s + 0x20);
}
