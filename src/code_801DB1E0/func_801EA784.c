#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
typedef struct { char pad[0x98]; void *f98; } O98;
extern O98 *D_800E1B50[];
extern char D_801F457C, D_801F45B8, D_801CB494;
void func_800A447C(s32, s32, void *);
s32 func_801A0D74();
void func_801E6030(void);
void func_8019BE9C(s32);
void func_800A9EA4(s32, void *);
void func_800AA864(s32, s32);
void func_800AFA14(void);
s32 func_80018A44(s32);

void func_801E8AF8(void) {
    s32 r = 0;
    if (D_800E9C60[*D_8004A7C4] != 0) {
        r = func_801A0D74();
    }
    if (r == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, &D_801F457C);
    }
    if (D_800E9C60[*D_8004A7C4] != 0) {
        func_8019BE9C(1);
        func_801E6030();
    }
}

void func_801EA784(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 5, &D_801F45B8);
}

void func_801EB018(s32 a) {
    O98 *o;
    D_800E9E20[*D_8004A7C4] = 0;
    o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 2;
    o->f98 = &D_801CB494;
    func_800A9EA4(0x10396, o);
    func_800AA864(0x10395, 2);
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}

void func_801EB1A4(void) {
    s32 v = func_80018A44(3);
    s32 n = v + 1;
    s32 *p = &D_800E9FE0[*D_8004A7C4];
    if (v == *p) {
        if (n >= 3) {
            n = 0;
        }
        v = n;
    }
    *p = v;
}
