#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDE10[];
extern s32 D_800DE890[];
extern u8 D_8012E7C0[];
extern void func_80176F04(void);
void func_800A9F98(s32, f32);
void func_800AA0C4(s32, f32);
void func_800B1EC8(s32, void *);

typedef struct { s32 a; s32 b; } S4;

void func_80123004(S4 *arg0, f32 arg1, s32 arg2) {
    if (arg0->b != -1) {
        func_800A9F98(arg0->b, arg1);
    }
    if (arg2 == 0) {
        func_800A9F98(arg0->a, arg1);
    } else {
        func_800AA0C4(arg0->a, arg1);
    }
}

void func_80122FB0(s32 arg0) {
    D_800DDE10[*D_8004A7C4] = arg0;
    func_800B1EC8(D_800DE890[*D_8004A7C4], (u8 *)func_80176F04 + 0x194);
}

typedef struct { s32 a; u8 pad; u8 b; u8 c; } S5;
extern S5 D_8012E7C0_s;
void func_80122F94(s32 arg0, u8 arg1) {
    S5 *p = (S5 *)D_8012E7C0;
    u8 t = p->b;
    p->a = arg0;
    p->b = arg1;
    p->c = t;
}

void func_8012307C(s32 arg0, s32 arg1, f32 arg2, s32 arg3) {
    func_800A9F98(arg1, arg2);
    if (arg3 == 0) {
        func_800A9F98(arg0, arg2);
    } else {
        func_800AA0C4(arg0, arg2);
    }
}
