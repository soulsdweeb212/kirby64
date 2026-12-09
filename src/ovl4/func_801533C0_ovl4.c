#include "common.h"

extern s32 func_800AA018(s32);
void func_801532F4_ovl4(s32);
extern s32 D_8004A7C4;
extern s32 D_800DE350[];
typedef struct Cm { u8 pad[3]; u8 idx; s32 v; } Cm;
extern Cm *D_8015A560;

void func_801533C0_ovl4(void) {
    s32 save = D_8004A7C4;
    D_8004A7C4 = D_800DE350[D_8015A560->idx];
    func_800AA018(D_8015A560->v);
    func_801532F4_ovl4(D_8004A7C4);
    D_8004A7C4 = save;
}
