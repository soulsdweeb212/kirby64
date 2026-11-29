#include "common.h"

extern char D_8003FFF4[];
extern u8 D_80048C80[];
void func_8002309C(char *, ...);
void func_80000980(void *);

void func_800056DC(s32 a, s32 b) {
    struct { s32 w0; s32 w1; s32 pad[7]; s32 a; s32 b; } s;
    s.w0 = 8;
    s.w1 = 0x32;
    s.a = a;
    s.b = b;
    func_80000980(&s);
    if ((s32)D_80048C80 & 7) {
        func_8002309C(D_8003FFF4, D_80048C80);
        while (1) {}
    }
}
