#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDE10[];
extern s32 D_800DE890[];
extern u8 func_80176F04[];
void func_800B1EC8(s32, void *);

void func_80122FB0(s32 arg0) {
    D_800DDE10[*D_8004A7C4] = arg0;
    func_800B1EC8(D_800DE890[*D_8004A7C4], &func_80176F04[0x194]);
}

typedef struct { s32 a; u8 pad; u8 b; u8 c; } S5;
extern S5 D_8012E7C0;
void func_80122F94(s32 arg0, s32 arg1) {
    u8 t = D_8012E7C0.b;
    D_8012E7C0.a = arg0;
    D_8012E7C0.b = arg1;
    D_8012E7C0.c = t;
}
