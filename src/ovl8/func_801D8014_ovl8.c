#include "common.h"

void pad_801D8014(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}

typedef struct {
    u8 pad0[0x39];
    s8 unk39;
    u8 pad3A[0x8C - 0x3A];
    void *unk8C;
} O;

extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800EAFA0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
extern void *D_800DF150[];
extern s32 D_801C89A0;
extern u8 D_800E7880[];
extern s32 D_800DDC50[];
extern s32 D_8021BC34;
extern s32 D_8021BC38;
void func_801D8218_ovl8(void);
void func_801D8198_ovl8(void);
void func_801A0D50(void *);
void func_801A3280(void);
void func_8019BB58(void);
void func_800A447C(s32, s32, void *);

void func_801D8014_ovl8(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    o->unk39 = -1;
    D_800EAFA0[*D_8004A7C4] = D_800E25D0[*D_8004A7C4];
    D_800EB160[*D_8004A7C4] = D_800E2790[*D_8004A7C4];
    D_800EB320[*D_8004A7C4] = D_800E2950[*D_8004A7C4];
    D_800DF150[*D_8004A7C4] = func_801D8218_ovl8;
    D_800E1B50[*D_8004A7C4]->unk8C = &D_801C89A0;
    func_801A0D50(func_801D8198_ovl8);
    func_801A3280();
    func_8019BB58();
    func_800A447C(D_800E7880[*D_8004A7C4], 1, &D_8021BC34);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 2, &D_8021BC38);
    }
}
