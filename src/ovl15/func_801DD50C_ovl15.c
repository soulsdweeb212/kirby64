#include "common.h"

typedef struct { u8 pad[0x80]; void *f80; u8 pad84[4]; f32 f88; } Node;
typedef struct { u8 pad0[8]; Node *f8; Node *fC; u8 pad10[0x28 - 0x10]; Node *f28; } Model;
typedef struct { u8 pad[0x80]; Node *f80; } N2;

extern u32 *D_8004A7C4;
extern f32 D_800D6B10;
extern u32 D_800D7098[];
extern s32 D_800DDC50[];
extern void *D_800DEF90[], *D_800DF150[];
extern Model *D_800DFBD0[];
extern s32 D_800E0D50[];
extern u8 D_801EF6D0[], D_801EF6D4[], D_801EF6D8[], D_801EF6DC[];
extern u8 D_801EF6E0[], D_801EF6E4[], D_801EF6E8[], D_801EF6EC[];
extern f32 D_801EF6F0[];
extern s32 D_801EF70C[];
extern void func_801DD9FC_ovl15(void);
extern void func_800B7560(void);
extern void func_8019BB58(void);
extern void func_800A7678(s32);
extern void func_8000B6BC(s32);
extern void D_801DD4E4(void *, void *);
extern void func_800AEDD0(f32, s32);
extern void func_800AA038(s32, f32, s32);
extern void func_8019D958(u16);

#define E (D_800E0D50[*D_8004A7C4])

void func_801DD50C_ovl15(s32 arg0) {
    s32 e;
    s32 i;

    e = D_800E0D50[*D_8004A7C4];
    func_8019BB58();
    D_800DEF90[*D_8004A7C4] = func_800B7560;
    D_800DF150[*D_8004A7C4] = func_801DD9FC_ovl15;
    func_800A7678(0x1A8);
    switch (D_800D7098[1]) {
    case 0:
        for (i = 0; i < 20; i++) {
            if (D_800DDC50[E] == 1) break;
            ((N2 *) D_800DFBD0[E]->f28)->f80->f88 = 5.0f;
            func_8000B6BC(1);
            if (D_800DDC50[E] == 1) break;
            ((N2 *) D_800DFBD0[E]->f28)->f80->f88 = 0.0f;
            func_8000B6BC(1);
        }
        break;
    case 5:
        for (i = 0; i < 20; i++) {
            if (D_800DDC50[E] == 1) break;
            D_801DD4E4(D_800DFBD0[E]->f8->f80, D_801EF6D4);
            D_801DD4E4(*(void **) D_800DFBD0[E]->f8->f80, D_801EF6DC);
            D_801DD4E4(D_800DFBD0[E]->fC->f80, D_801EF6E4);
            func_8000B6BC(1);
            if (D_800DDC50[E] == 1) break;
            D_801DD4E4(D_800DFBD0[E]->f8->f80, D_801EF6D0);
            D_801DD4E4(*(void **) D_800DFBD0[E]->f8->f80, D_801EF6D8);
            D_801DD4E4(D_800DFBD0[E]->fC->f80, D_801EF6E0);
            func_8000B6BC(1);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        if (D_800DDC50[E] == 1) break;
        func_800AEDD0(D_800D6B10, e);
        func_800AA038(D_801EF70C[D_800D7098[1]], 0.0f, e);
        func_8000B6BC(40);
        if (D_800DDC50[E] == 1) break;
        func_800AEDD0(D_801EF6F0[D_800D7098[1]] * D_800D6B10, e);
        break;
    case 6:
        for (i = 0; i < 20; i++) {
            if (D_800DDC50[E] == 1) break;
            D_801DD4E4(D_800DFBD0[E]->f8->f80, D_801EF6EC);
            func_8000B6BC(1);
            if (D_800DDC50[E] == 1) break;
            D_801DD4E4(D_800DFBD0[E]->f8->f80, D_801EF6E8);
            func_8000B6BC(1);
        }
        break;
    }
    func_8000B6BC(5);
    func_8019D958(((u16 *) D_8004A7C4)[1]);
}
