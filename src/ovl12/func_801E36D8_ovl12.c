#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800E8920[], D_800DDFD0[], D_800DDC50[];
extern char *D_800DFBD0[];
extern char *D_800E1B50[];
extern char D_801D93F0, D_801DAE1C;
extern void D_801E3A84(s32, s32, s32);
extern void D_801E3958(s32);
extern void D_801E5C04(void);
void func_801A0D74(void);
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_800B33F4(void *);
void func_800F6C78(void);
void func_80111ECC(void *);
void *func_801A0464(void);
void func_801A04B8(void);
void func_800A447C(s32, s32, void *);

void func_802534A8(s32 a);

void func_801E36D8_ovl12(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 0xE;
    *(char **)(D_800E1B50[*D_8004A7C4] + 0x8C) = &D_801D93F0;
    *(char **)(D_800E1B50[*D_8004A7C4] + 0x98) = &D_801DAE1C;
    func_800B33F4(D_800E1B50);
    func_8000B6BC(0x1E);
    func_800F6C78();
    func_800AFA14();
}


