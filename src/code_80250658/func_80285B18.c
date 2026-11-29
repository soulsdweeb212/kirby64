#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern s32 D_800DE510[];
extern s32 D_800E0D50[];
extern s32 D_800EA1A0[];
extern char D_801E2AF0[];
extern char D_801E54B0[];
void func_800A447C(s32, s32, void *);
void func_800B1EC8(s32, void *);
void func_800AFBB4();
void func_800AFA14(void);

void func_80285B18(s32 a) {
    if (D_800DDC50[*D_8004A7C4] != 4 && D_800EA1A0[D_800E0D50[*D_8004A7C4]] != 0) {
        D_800DDC50[*D_8004A7C4] = 4;
        func_800B1EC8(D_800DE510[*D_8004A7C4], D_801E2AF0);
    } else {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 5, D_801E54B0);
    }
}

void func_80285F78(s32 a) {
    D_800DDFD0[*D_8004A7C4] = 4;
    func_800AFBB4(0, D_8004A7C4);
    func_800AFA14();
}
