#include "common.h"

typedef struct { char pad[0x98]; void *p98; } O;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[];
extern void *D_800DEF90[];
extern O *D_800E1B50[];
extern char D_801F4148[];
extern void func_800B79F4(void);
extern void func_800AA018(s32);
extern void func_800B3520(void);
extern void func_801ED7D0(s32);
extern void func_800A7678(s32);
extern void func_800AF27C(void);

void func_801ED6E4(s32 a0) {
    O *o = D_800E1B50[*D_8004A7C4];
    D_800DEF90[*D_8004A7C4] = func_800B79F4;
    D_800DDFD0[*D_8004A7C4] = 6;
    o->p98 = D_801F4148;
    func_800AA018(0x10258);
    func_800AA018(0x10259);
    func_800B3520();
    func_801ED7D0(a0);
    func_800A7678(0x1F4);
    func_800AF27C();
    func_800AA018(0x10256);
    func_800AA018(0x10257);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 1;
}
