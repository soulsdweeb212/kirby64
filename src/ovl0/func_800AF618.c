#include "common.h"

typedef struct DObjA { u8 pad[0x78]; f32 unk78; } DObjA;
typedef struct GObjA { s32 id; u8 pad4[0xB]; u8 unkF; u8 pad10[0x2C]; DObjA *unk3C; } GObjA;

void func_80009A44(DObjA *, s32);
s32 func_80009C38(GObjA *, s32);
void func_8000BBE0(s32);
DObjA *func_8000BE90(DObjA *);
void func_8000BEF4(GObjA *, f32);
void func_8000BFA0(GObjA *, s32);
void func_8000F448(s32);
void func_800AFA88(GObjA *);
extern GObjA *D_8004A7C4;
extern f32 D_800E09D0[];
extern s32 D_800E0B90[];

void func_800AF618(s32 arg0, s32 **arg1, s32 *arg2) {
    s32 pad[9];
    s32 flagB;
    s32 flagA;
    DObjA *d;
    s32 *list;
    s32 v;

    flagA = 0;
    flagB = 0;
    if (D_8004A7C4->unkF == 1) {
        flagA = 1;
        func_8000BBE0(0);
    }
    *arg2 = func_80009C38(D_8004A7C4, arg0);
    func_8000F448(*arg2);
    d = D_8004A7C4->unk3C;
    if (arg1 != NULL) {
        flagB = 1;
    }
    while (d != NULL) {
        if (arg1 != NULL) {
            if (*arg1 != NULL) {
                list = *arg1;
                while ((v = *list) != 0) {
                    func_80009A44(d, v);
                    list++;
                }
            }
            arg1++;
        }
        d = func_8000BE90(d);
    }
    if (flagA) {
        func_800AFA88(D_8004A7C4);
    }
    if (D_8004A7C4->unk3C->unk78 != D_800E09D0[D_8004A7C4->id]) {
        func_8000BEF4(D_8004A7C4, D_800E09D0[D_8004A7C4->id]);
        if (flagB) {
            func_8000BFA0(D_8004A7C4, D_800E0B90[D_8004A7C4->id]);
        }
    }
}
