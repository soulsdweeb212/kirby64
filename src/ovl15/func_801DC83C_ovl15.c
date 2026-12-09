#include "common.h"

extern s32 *D_8004A7C4;
typedef struct { char p[0x10]; f32 f10; } P;
typedef struct { char p[0x8]; s32 f8; char p2[0xC]; f32 f18; char p3[0x14]; s32 f30; } Q;
typedef struct { char p[0x24]; Q *f24; } N;
typedef struct { char p[0x80]; P *f80; char p2[0x8]; s32 f8c; } M;
extern M *D_800E1B50[];
void func_80110150(void *);
void func_80110B00(void *);
void func_80111550(s32);
N *func_80111C88(s32, s32);
void func_80111ECC(N *);

s32 func_801DC83C_ovl15(s32 a0, s32 a1) {
    char buf[0x20];
    void *p;

    p = D_800E1B50[*D_8004A7C4];
    func_80111550(*D_8004A7C4);
    p = func_80111C88(((M *)p)->f8c, *D_8004A7C4);
    if (p != NULL) {
        if (a0 != 0) {
            ((N *)p)->f24->f8 = a0;
        }
        if (a1 != 0) {
            ((N *)p)->f24->f30 = a1;
        }
        func_80111ECC(p);
    }
    func_80110B00(buf);
    func_80110150(buf);
    return 0;
}
