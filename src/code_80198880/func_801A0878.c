#include "common.h"

typedef struct { char p[0x43]; u8 f43; char q[0x48]; void *f8c; } O;
typedef struct { char p[4]; u8 f4; char p2[0xAD]; s16 fB2; } G;
typedef struct { s16 a; u8 f2; u8 f3; char pad[8]; s32 fC; char tail[0x10]; } R;
extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern O *D_800E1B50[];
extern s32 D_800E8220[];
extern u32 D_800E83E0[];
extern G D_8012E7C0;
extern u8 D_801BD510[];
extern s32 func_80110150(void *);
extern s32 func_80110FD4(void *);
extern void func_80111550(s32);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
extern void func_800B1EC8(s32, void *);
extern void func_800F753C(void);
extern void func_801A7000(void);

s32 func_801A0878(void) {
    s32 idx;
    O *o;
    R r;
    o = D_800E1B50[*D_8004A7C4];
    if (o->f8c == 0) {
        return 0;
    }
    idx = *D_8004A7C4;
    func_80111550(idx);
    func_80111ECC(func_80111C88(o->f8c, *D_8004A7C4));
    if (func_80110150(&r)) {
        D_800E83E0[*D_8004A7C4] = 1;
        o->f43 = 0;
    } else if (func_80110FD4(&r)) {
        D_800E83E0[*D_8004A7C4] = r.f2;
        o->f43 = r.f3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->f43 = 0;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 1:
        if (r.fC != -1) {
            D_800E0D50[*D_8004A7C4] = r.fC;
        }
        func_800F753C();
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801BD510);
        return 1;
    case 3:
        D_800E8220[*D_8004A7C4] = 0;
        if (r.fC != -1) {
            D_800E0D50[*D_8004A7C4] = r.fC;
        }
        D_8012E7C0.fB2 += 1;
        func_800F753C();
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
        return 1;
    case 4:
        if (D_8012E7C0.f4 == 0) {
            D_800E8220[*D_8004A7C4] = 1;
            D_8012E7C0.f4 = 2;
            if (r.fC != -1) {
                D_800E0D50[*D_8004A7C4] = r.fC;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
            return 1;
        }
        return 0;
    default:
        return 0;
    }
}
