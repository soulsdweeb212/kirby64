#include "common.h"

typedef struct { u8 p0; u8 b1; u8 b2; u8 b3; u8 pad[4]; u8 d[0x24]; } E;
extern E *D_801290E0;
extern u32 D_80129124;
extern u8 D_800D6C90[], D_800E7730[], D_800E7880[];
extern s16 D_800E77A0[];
s32 func_80114DBC(s32, void *);

void func_800FD088(void) {
    E *e = D_801290E0;
    u32 i = 0;
    s32 v;
    s32 r;
    if (D_80129124 != 0) {
        do {
            if (e->b1 == 5) {
                v = (e->b3 << 8) + e->b2;
                r = func_80114DBC(v, e->pad + 4);
                D_800D6C90[i] = 1;
                if (r != 0) {
                    D_800E7730[r] = e->b1;
                    D_800E77A0[r] = v;
                    D_800E7880[r] = e->b3;
                }
            }
            i++;
            e++;
        } while (i < D_80129124);
    }
}
