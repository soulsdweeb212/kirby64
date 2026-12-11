#include "common.h"

typedef struct {
    u8 pad[2];
    u8 b2;
    u8 b3;
    u8 pad4[0x1C];
} R;
typedef struct {
    u8 pad[0x43];
    u8 b43;
    u8 pad44[0x48];
    void *f8C;
} Ent;
extern u32 *D_8004A7C4;
extern Ent *D_800E1B50[];
extern s32 D_800E83E0[];
extern s32 func_80110150(R *);
extern void func_80111550(s32);
extern void *func_80111C88(void *, s32);
extern void func_80111ECC(void *);

void func_801AFFFC(void) {
    Ent *s0 = D_800E1B50[*D_8004A7C4];
    s32 pad;
    R sp28;

    if (s0->f8C != NULL) {
        func_80111550(*D_8004A7C4);
        func_80111ECC(func_80111C88(s0->f8C, *D_8004A7C4));
        if (func_80110150(&sp28) != 0) {
            D_800E83E0[*D_8004A7C4] = sp28.b2;
            s0->b43 = 0;
        } else {
            D_800E83E0[*D_8004A7C4] = 0;
            s0->b43 = 0;
        }
    }
}
