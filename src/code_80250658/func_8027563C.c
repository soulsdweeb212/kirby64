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
void func_801DB400(void);
void func_801DC314(s32, s32, s32);

void func_80276D0C(s32 a) {
    func_801A3280();
    func_8019BAC8();
    func_800A447C(D_800E7880[*D_8004A7C4], 4, func_801EFCE0 + 0x58);
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 5, func_801EFCE0 + 0x68);
    }
}

void func_8027563C(s32 a) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400();
    D_800E1B50[*D_8004A7C4]->f8c = D_801D9AB0;
    func_801DC314(0, 0, 0);
}
