#include "common.h"

typedef struct { char p[0x43]; u8 f43; char q[0x48]; void *f8c; } O;
typedef struct { char p[0xB2]; s16 fB2; } G;
typedef struct { s16 a; u8 f2; u8 f3; char pad[8]; s32 fC; char tail[0x10]; } R;
extern s32 *D_8004A7C4;
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern O *D_800E1B50[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E8220[];
extern s32 D_800E83E0[];
extern f32 D_800EB160[];
extern G D_8012E7C0;
extern s32 func_80110150(void *);
extern s32 func_80110B00(void *);
extern s32 func_80110FD4(void *);
extern void func_80111550(s32, void *);
extern s32 func_80111C88(void *, s32);
extern void func_80111ECC(s32);
extern void func_800B1EC8(s32, void *);
extern void func_801E5DC8(void);
extern void func_801EB9DC(void);
extern void func_801A7000(void);

s32 func_801E6030(void) {
    R r;
    s32 v;
    O *o;
    o = D_800E1B50[*D_8004A7C4];
    if (o->f8c == 0) {
        return 0;
    }
    D_800EB160[*D_8004A7C4] = D_800E7B20[*D_8004A7C4];
    func_80111550(*D_8004A7C4, o);
    func_80111ECC(func_80111C88(o->f8c, *D_8004A7C4));
    if (func_80110B00(&r)) {
        D_800E83E0[*D_8004A7C4] = r.f2;
        o->f43 = r.f3;
    } else if (func_80110FD4(&r)) {
        D_800E83E0[*D_8004A7C4] = r.f2;
        o->f43 = r.f3;
    } else if (func_80110150(&r)) {
        D_800E83E0[*D_8004A7C4] = r.f2;
        o->f43 = r.f3;
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->f43 = 0;
    }
    switch (D_800E83E0[*D_8004A7C4]) {
    case 2:
        v = D_800E7880[*D_8004A7C4];
        if (v == 6 || v == 7) {
            func_801E5DC8();
            return 1;
        }
    case 1:
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801EB9DC);
        return 1;
    case 3:
        D_800E8220[*D_8004A7C4] = 0;
        if (r.fC != -1) {
            D_800E0D50[*D_8004A7C4] = r.fC;
        }
        D_8012E7C0.fB2 += 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A7000);
        return 1;
    default:
        return 0;
    }
}
