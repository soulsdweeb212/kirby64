#include "common.h"

typedef struct E { u8 p[0x4C]; u8 f4C[3][4]; } E;
extern s32 D_800BE500;
extern s32 D_800BE504;
extern u8 D_800D6BC8[][4];
extern E D_800EC9F8[];
void func_800B891C(s32);
void func_800B8FC8(s32);
void func_800B92D8(s32);

void func_800B9CB4(s32 a, s32 b) {
    D_800D6BC8[D_800BE500][D_800BE504] |= 1 << (b % 3);
    D_800EC9F8[a].f4C[D_800BE500][D_800BE504] |= 1 << (b % 3);
    func_800B92D8(a);
    func_800B8FC8(a);
    func_800B891C(a);
}
