#include "common.h"

typedef struct Q { u8 p[0x18]; s32 f18; struct R *f1c; s32 f20; } Q;
typedef struct T { u8 p[0x38]; u64 f38; } T;
typedef struct R { u8 p[8]; u8 p8[0x14]; s32 f1c; u8 q[0x198]; u8 *f1b8; } R;
extern u32 D_8004A54C;
void func_8002DB90(void *);
void func_8002FBE0(void *, s32, s32, s32, void *, s32);
void func_800B1EC8(Q *a, s32 b) {
    R *r = a->f1c;
    s32 s = r->f1c;
    a->f20 = b;
    func_8002DB90(r->p8);
    func_8002FBE0(r->p8, s, b, a->f18, r->f1b8 + (D_8004A54C >> 3) * 8, 0x33);
    ((T *)r->f1b8)->f38 = 0xFEDCBA98;
}
