#include "common.h"

extern s32 func_800A8934(s32, s32, s32, void *);
extern void func_800BDB18(void);
extern void func_800BDD08(void);
extern void func_800BDD68(void);
extern s32 D_800D52FC[];
extern s32 D_800D6BB0;
extern s32 D_800D6F50;
extern u16 (*D_800D6F58)[320];
extern u16 D_800ED510[][320];
extern s32 D_800F4D14;
extern s32 D_800F6198;

void func_800BDE0C(s32 arg0) {
    s32 i;
    s32 j;
    u16 v;

    D_800D6F58 = D_800ED510;
    if (D_800F4D14 != 0) {
        if (D_800F6198 != 0) {
            func_800A8934(0x50002, 0x10, 0, D_800ED510);
            v = D_800ED510[2][40];
            for (i = 2; i < 44; i++) {
                for (j = 10; j < 216; j++) {
                    D_800ED510[i][j] = v;
                }
            }
        } else {
            D_800D6F50 = 0;
            func_800A8934(D_800D52FC[D_800D6BB0], 0x10, 0, D_800ED510);
            func_800BDB18();
        }
        D_800F4D14 = 0;
    }
    if (D_800F6198 != 0) {
        func_800BDD68();
    } else {
        func_800BDD08();
    }
}
