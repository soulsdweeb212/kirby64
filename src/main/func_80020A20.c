#include "common.h"

typedef struct H { s16 pad0; s16 n; } H;
extern H *D_80096474;
extern s32 *D_80096478[];
extern u8 *D_80096488;
extern s32 *D_8009648C;
extern s32 D_80096490[];
extern f32 D_80096494[];
extern f32 D_80096498[];
extern void func_8002CF00(s32, s32);
void func_80020998(s32 a, u32 b);

void func_80020968(s32 a) {
    D_80096488[a] = 1;
    D_8009648C[a] = -1;
}

void func_80020998(s32 a, u32 b) {
    if (b > 0x7800) {
        b = 0x7800;
    }
    func_8002CF00(D_80096478[a], (s16)b);
    D_80096494[a] = b;
    D_80096490[a] = 0;
}

s32 func_80020914(s32 a, u32 b) {
    if (b < D_80096474->n) {
        D_80096488[a] = 1;
        D_8009648C[a] = b;
        return b;
    }
    return -1;
}

void func_80020A20(s32 a, u32 b, u32 c) {
    if (b > 0x7800) {
        b = 0x7800;
    }
    if (c != 0) {
        D_80096490[a] = c;
        D_80096498[a] = ((f32)b - D_80096494[a]) / (f32)c;
    } else {
        func_80020998(a, b);
    }
}
