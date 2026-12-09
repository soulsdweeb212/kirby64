#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern char *D_800E1B50[];
extern void D_801E5C04(void);
void func_80111ECC(void *);
void *func_801A0464(void);
s32 func_801A04B8(void);
void func_800A447C(s32, s32, void *);

s32 func_801E4424_ovl12(f32 a) {
    char *p = D_800E1B50[*D_8004A7C4];
    char *q;
    if (*(s32 *)(p + 0x8C) == 0) {
        return 0;
    }
    q = func_801A0464();
    *(f32 *)(*(char **)(q + 0x24) + 0x18) *= a;
    func_80111ECC(q);
    return func_801A04B8();
}

