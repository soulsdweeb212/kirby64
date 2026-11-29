#include "common.h"

typedef struct N {
    struct N *next;
    u8 p0[0x1C];
    s32 f20;
    s32 f24;
    s16 f28;
    u8 f2A;
    u8 f2B;
    s16 f2C;
    u8 p1[2];
    s16 f30;
    u8 f32;
    u8 p2;
    u8 f34;
    u8 p3;
    u8 f36;
    u8 p4;
    u8 f38;
    u8 p5;
    u8 f3A;
    u8 p6;
    u8 f3C;
    u8 p7[7];
    s32 f44;
    u16 f48;
} N;
typedef struct {
    u8 p[0x34];
    N *free;
    u8 p1[4];
    N *used;
    u8 p2[8];
    u16 ctr;
    u8 p3[2];
    u8 f4C;
} Gl;
extern Gl D_800978E0;
u32 func_8002D640(u32);

N *func_80023D5C(s32 arg0) {
    N *n;
    u32 mask;

    mask = func_8002D640(1);
    n = D_800978E0.free;
    if (n != NULL) {
        D_800978E0.free = n->next;
        n->next = D_800978E0.used;
        D_800978E0.used = n;
        n->f28 = 1;
        n->f20 = arg0;
        n->f24 = arg0;
        n->f2A = 3;
        n->f32 = 0x7F;
        n->f34 = 0x40;
        n->f36 = 0;
        n->f2C = 0;
        n->f2B = D_800978E0.f4C;
        n->f44 = 0;
        n->f30 = 0;
        n->f38 = 0xFF;
        n->f3A = 0x40;
        n->f3C = 0;
        D_800978E0.ctr++;
        if (D_800978E0.ctr == 0) {
            D_800978E0.ctr++;
        }
        n->f48 = D_800978E0.ctr;
    }
    func_8002D640(mask);
    return n;
}
