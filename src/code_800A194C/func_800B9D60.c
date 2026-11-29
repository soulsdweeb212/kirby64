#include "common.h"

typedef struct { u8 p[0x44]; u8 f44[0x14]; } E800EC9F8;
extern E800EC9F8 D_800EC9F8[];
extern u8 D_800D6BC0[];
void func_800B891C(s32);
void func_800B8FC8(s32);
void func_800B92D8(s32);

void func_800B9D60(s32 a, s32 b) {
    D_800D6BC0[b] = D_800EC9F8[a].f44[b] = 1;
    func_800B92D8(a);
    func_800B8FC8(a);
    func_800B891C(a);
}
