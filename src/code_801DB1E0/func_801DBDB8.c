#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[];
extern s32 D_800DDFD0[];
extern s32 D_800DDC50[];
extern char D_801F4290[];
extern char D_801F4240[];
void func_801A0D74(void);
void func_801E28C8(s32);
void func_800A447C(s32, s32, void *);

void func_801DC2BC(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
}

void func_801DBDB8(s32 arg0) {
    func_800A447C(D_800DDFD0[*D_8004A7C4], 0x12, D_801F4290);
}

void func_801DBD38(s32 arg0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 0x14, D_801F4240);
    }
}

void func_801DF4CC(s32 arg0) {
    D_800E8920[*D_8004A7C4] = 0;
    func_801A0D74();
    func_801E28C8(0);
}
