#include "common.h"

typedef struct { u8 pad[0x68]; } Pfs;
typedef struct {
    u8 p0[0xC];
    s32 idx;
    s32 op;
    u16 w14;
    s32 a18, a1c, a20, a24, a28, a2c, a30, a34, a38;
    s32 ret;
} Req;
extern Pfs D_800490F0[];
extern u8 D_80048DA0[];
s32 func_80035D30(void *, Pfs *, s32);
s32 func_800320D0(Pfs *, u16, s32, s32, s32, s32);
s32 func_800350F0(Pfs *, u16, s32, s32, s32);
s32 func_80030DF0(Pfs *, u16, s32, s32, s32, s32, s32);
s32 func_80030794(Pfs *, s32, s32, s32, s32, s32);

void func_80004810(Req *r) {
    r->ret = func_80035D30(D_80048DA0, &D_800490F0[r->idx], r->idx);
    if (r->ret == 0) {
        switch (r->op) {
        case 0:
            r->ret = func_800320D0(&D_800490F0[r->idx], r->w14, r->a18, r->a1c, r->a20, r->a28);
            break;
        case 1:
            r->ret = func_800350F0(&D_800490F0[r->idx], r->w14, r->a18, r->a1c, r->a20);
            break;
        case 2:
            r->ret = func_80030DF0(&D_800490F0[r->idx], r->w14, r->a18, r->a1c, r->a20, r->a24, r->a28);
            break;
        case 3:
            r->ret = func_80030794(&D_800490F0[r->idx], r->a2c, 0, r->a30, r->a34, r->a38);
            break;
        case 4:
            r->ret = func_80030794(&D_800490F0[r->idx], r->a2c, 1, r->a30, r->a34, r->a38);
            break;
        }
    }
}
