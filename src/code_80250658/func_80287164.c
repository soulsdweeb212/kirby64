#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern s32 D_800DDC50[];
extern s32 D_800E0D50[];
extern u8 D_801E54D4[];
extern u8 D_801E54C4[];
void func_801E4668(void);
void func_800A447C(s32, s32, void *);
void func_800AA018(s32);
void func_800AF27C(void);
void func_8000B6BC(s32);
void func_800AFA14(void);

void func_80287094(s32 a0) {
    while (1) {
        func_800A447C(D_800DDC50[*D_8004A7C4], 4, D_801E54C4);
    }
}

void func_80287118(void) {
    func_801E4668();
    func_800A447C(D_800DDFD0[*D_8004A7C4], 4, D_801E54D4);
}

void func_80287164(s32 a0) {
    D_800DDFD0[*D_8004A7C4] = 0;
    func_800AA018(0x10510);
    func_800AF27C();
    if (D_800DDC50[D_800E0D50[*D_8004A7C4]] == 0) {
        func_800AA018(0x10514);
        func_8000B6BC(0x38);
    }
    D_800DDC50[*D_8004A7C4] = 1;
}

void func_8028721C(s32 a0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    func_800AA018(0x10514);
    func_800AFA14();
}
