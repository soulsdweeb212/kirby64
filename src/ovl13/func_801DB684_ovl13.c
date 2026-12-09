#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
struct O { char p[0x98]; void *f98; };
extern struct O *D_800E1B50[];
extern f32 D_800E7B20[];
extern char D_801CB470[];
extern void func_801DCB84_ovl13(void);
extern void func_800AA018(s32);
extern void func_800AECC0(f32);
extern void func_800AED20(f32);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800BC1FC(s32);
extern void func_800AF27C(void);

void func_801DB684_ovl13(s32 arg0) {
    struct O *o = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    o->f98 = D_801CB470;
    func_801DCB84_ovl13();
    func_800AA018(0x10434);
    func_800AA018(0x10435);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_8000B6BC(0x1E);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A7678(0x190);
    func_800BC1FC((s32)D_800E7B20[*D_8004A7C4]);
    func_800AF27C();
    D_800DDC50[*D_8004A7C4] = 1;
}
