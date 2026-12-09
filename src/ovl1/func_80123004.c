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


typedef struct { s32 a; u8 pad; u8 b; u8 c; } S5;
extern S5 D_8012E7C0_s;

