#include "common.h"

typedef struct { u8 pad[0x48]; void *f48; u8 pad2[0x34]; s32 f80; } O;
extern s32 *D_8004A7C4;
extern s32 D_800D6B70, D_800D6E40;
extern O *D_800E1B50[];
extern void *D_800DEF90[];
extern s32 D_800E8920[];
extern u8 D_800E7880[];
extern u8 D_801F4400[];
extern void func_800B113C(void), func_801DB678(void);
extern s32 func_800B9DF8(s32);
extern void func_800FF0A8(s32);
extern void func_8019BB58(void);
extern void func_8019D958(s32);
extern void func_800A447C(s32, s32, void *);
void func_801E3770(O *arg0) {
    O *o = D_800E1B50[*D_8004A7C4];
    if (func_800B9DF8(2) != 0 && D_800D6B70 == 0) {
        func_8019BB58();
        D_800D6E40++;
        func_8019D958(((u16 *)D_8004A7C4)[1]);
    }
    arg0->f48 = func_800B113C;
    D_800DEF90[*D_8004A7C4] = func_801DB678;
    D_800E8920[*D_8004A7C4] = 1;
    func_800FF0A8(o->f80);
    func_800A447C(D_800E7880[*D_8004A7C4], 9, D_801F4400);
}
