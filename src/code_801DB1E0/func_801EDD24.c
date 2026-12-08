#include "common.h"

typedef struct { char p[0x3C]; u8 f3C; char q[0x5B]; void *f98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern s32 D_800E0D50[];
extern O *D_800E1B50[];
extern f32 D_800E25D0[], D_800E6A10[];
extern s32 D_800E9560[];
extern s32 D_800E98E0[];
extern s32 D_800EC2E0;
extern void D_801F4148(void);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AA018(s32);
extern void func_800B3520(void);
extern void func_80199F1C(s32);

void func_801EDD24(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 9;
    o->f98 = D_801F4148;
    func_800AA018(0x102A6);
    func_800AA018(0x102A7);
    func_800B3520();
    func_8000B6BC(0xE);
    if ((1.0f == D_800E6A10[*D_8004A7C4] && D_800E25D0[*D_8004A7C4] > 0.0f) || (-1.0f == D_800E6A10[*D_8004A7C4] && D_800E25D0[*D_8004A7C4] < 0.0f)) {
        func_80199F1C(arg0);
    }
    while (o->f3C != 0) {
        func_8000B6BC(1);
    }
    func_800AA018(0x1027E);
    func_800AA018(0x1027F);
    func_8000B6BC(0xB);
    if (*D_8004A7C4 == D_800E0D50[0]) {
        D_800EC2E0 = 2;
    }
    func_800A7678(0x1EE);
    D_800E9560[*D_8004A7C4] = 1;
    if (D_800E9560[*D_8004A7C4] < 0x3C) {
        do {
            if (D_800E98E0[0] >= 3) break;
            func_8000B6BC(1);
            D_800E9560[*D_8004A7C4]++;
        } while (D_800E9560[*D_8004A7C4] < 0x3C);
    }
    D_800DDC50[*D_8004A7C4] = 0xA;
}
