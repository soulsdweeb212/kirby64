#include "common.h"

typedef struct { u8 p[0x68]; s32 c68; s32 c6c; s32 c70; s32 c74; } S;
extern s32 *D_8004A7C4;
extern void *D_800DE350[];
extern u8 *D_800DFBD0[];
extern S *D_800E1B50[];
extern s32 D_800EA1A0[];
extern s32 D_801E0B10[];
extern void func_801DB2BC_ovl10(void *, f32);
extern void func_801DB31C_ovl10(void *, void *);

void func_801DC674_ovl10(void) {
    S *s = D_800E1B50[*D_8004A7C4];
    void *o = D_800DE350[*D_8004A7C4];
    void *p6c = *(void **)(D_800DFBD0[*D_8004A7C4] + 0x6C);
    void *p74 = *(void **)(D_800DFBD0[*D_8004A7C4] + 0x74);
    if (--s->c70 == 0) {
        s->c70 = 2;
        s->c6c ^= 1;
        if (s->c6c != 0) {
            func_801DB2BC_ovl10(o, 1.0f);
            func_801DB31C_ovl10(p6c, &D_801E0B10[1]);
            func_801DB31C_ovl10(p74, &D_801E0B10[4]);
        } else {
            func_801DB2BC_ovl10(o, 0.0f);
            func_801DB31C_ovl10(p6c, &D_801E0B10[0]);
            func_801DB31C_ovl10(p74, &D_801E0B10[3]);
        }
        if (--s->c68 == 0) {
            D_800EA1A0[*D_8004A7C4] = 0;
            func_801DB2BC_ovl10(o, 2.0f);
            func_801DB31C_ovl10(p6c, &D_801E0B10[2]);
            func_801DB31C_ovl10(p74, &D_801E0B10[3]);
        }
    }
}
