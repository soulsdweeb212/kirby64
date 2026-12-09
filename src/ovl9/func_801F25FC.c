#include "common.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad[0x3C]; s32 f3C; } P;
typedef struct { s32 a, b; } Pr;
extern s32 *D_8004A7C4;
extern P *D_800DE350;
extern f32 D_800E25D0[], D_800E2790[], D_800E2950[], D_800E4010[], D_800E41D0[], D_800E4390[];
extern s32 D_801F4938[];
extern Pr D_801F4948[];
extern void func_800A7A70(s32, s32, s32), func_800AA018(s32), func_800AA2C8(s32, s32, s32), func_800AFA14(void), func_800B2340(V3 *, s32, s32), func_800B26D8(V3 *, s32, s32);
void func_801F25FC(s32 arg0, s32 arg1) {
    V3 a;
    V3 b;
    func_800A7A70(3, 0x30014, 0x30015);
    func_800B2340(&a, D_800DE350->f3C, 0);
    D_800E25D0[*D_8004A7C4] = a.x;
    D_800E2790[*D_8004A7C4] = a.y;
    D_800E2950[*D_8004A7C4] = a.z;
    func_800B26D8(&b, D_800DE350->f3C, 0);
    D_800E4010[*D_8004A7C4] = b.x;
    D_800E41D0[*D_8004A7C4] = b.y;
    D_800E4390[*D_8004A7C4] = b.z;
    func_800AA2C8(D_801F4938[arg1], 0x1869F, 0x10);
    if (D_801F4948[arg1].a != 0) {
        func_800AA018(D_801F4948[arg1].a);
    }
    if (D_801F4948[arg1].b != 0) {
        func_800AA018(D_801F4948[arg1].b);
    }
    func_800AFA14();
}
