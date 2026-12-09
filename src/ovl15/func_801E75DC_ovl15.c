#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800E8920[];
extern u8 D_800E7880[];
extern char func_801EFCE0[];
typedef struct { char p[0x8C]; void *f8c; } O;
extern O *D_800E1B50[];
extern void D_801D9AB0(void);
void func_800A447C(s32, s32, void *);
void func_8019BAC8(void);
void func_801A3280(void);
void func_801DB400_ovl15(void);
void func_801DC314_ovl15(s32, s32, s32);

void func_80276D0C(s32 a);

void func_801E75DC_ovl15(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    D_800E1B50[*D_8004A7C4]->f8c = D_801D9AB0;
    func_801DC314_ovl15(0, 0, 0);
}
