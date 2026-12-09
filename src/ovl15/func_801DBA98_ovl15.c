#include "common.h"

typedef struct { u8 pad[0x3A]; s8 unk3A; u8 pad3B[8]; u8 unk43; u8 pad44[0x47]; s32 unk8C; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern s32 D_800E83E0[];
extern void func_80110150(void *);
extern s32 func_80110B00(void *);
extern s32 func_80110FD4(void *);
extern void func_80111550(s32);
extern s32 *func_80111C88(s32, s32);
extern void func_80111ECC(void *);
extern void func_801DBA54_ovl15(O *, void *);
s32 func_801DBA98_ovl15(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[10];
    O *o = D_800E1B50[*D_8004A7C4];
    s32 *v;
    func_80111550(*D_8004A7C4);
    v = func_80111C88(o->unk8C, *D_8004A7C4);
    if (v != 0) {
        if (arg0 != 0) {
            ((s32 *)v[9])[2] = arg0;
        }
        if (arg1 != 0) {
            ((s32 *)v[9])[12] = arg1;
        }
        if (arg2 != 0) {
            ((s32 *)v[9])[22] = arg2;
        }
        func_80111ECC(v);
    }
    func_80110150(&buf[2]);
    if (func_80110B00(&buf[2]) != 0) {
        func_801DBA54_ovl15(o, &buf[2]);
    } else if (func_80110FD4(&buf[2]) != 0) {
        func_801DBA54_ovl15(o, &buf[2]);
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        o->unk43 = 0;
        o->unk3A = -1;
    }
    return D_800E83E0[*D_8004A7C4];
}
