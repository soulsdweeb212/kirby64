#include "common.h"

typedef struct { u8 pad[0x39]; s8 unk39; } O;
extern s32 *D_8004A7C4;
extern O *D_800E1B50[];
extern f32 D_800E4390[];
extern f32 D_800E6A10[];
extern u8 D_800E7880[];
extern s32 D_800E8920[];
extern s32 D_800E98E0[];
extern s32 D_800E9C60[];
extern f32 D_800EA6E0[];
extern f32 D_800EB160[];
extern f32 D_800EB320[];
void func_800A447C(s32, s32, void *);
extern s32 D_801CD730;

void func_801B8F20(s32 arg0) {
    O *o = D_800E1B50[*D_8004A7C4];

    D_800E8920[*D_8004A7C4] = 0;
    o->unk39 = -1;
    D_800EB160[*D_8004A7C4] = 0.0f;
    D_800EB320[*D_8004A7C4] = 0.0f;
    if ((D_800E7880[*D_8004A7C4] == 1 && D_800E98E0[*D_8004A7C4] != 0) || D_800E7880[*D_8004A7C4] == 0) {
        while (D_800E4390[*D_8004A7C4] > 6.2831855f) {
            D_800E4390[*D_8004A7C4] -= 6.2831855f;
        }
        while (D_800E4390[*D_8004A7C4] < 0.0f) {
            D_800E4390[*D_8004A7C4] += 6.2831855f;
        }
        D_800EB320[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4] = 6.2831855f - D_800E4390[*D_8004A7C4];
        D_800E6A10[*D_8004A7C4] = 1.0f;
    } else {
        D_800EA6E0[*D_8004A7C4] = 1.5707964f;
        D_800EB320[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
    }
    if (D_800E7880[*D_8004A7C4] != 0) {
        D_800E4390[*D_8004A7C4] = 0;
        D_800E4390[*D_8004A7C4] = D_800E4390[*D_8004A7C4];
    }
    D_800E9C60[*D_8004A7C4] = 0;
    func_800A447C(D_800E7880[*D_8004A7C4], 3, &D_801CD730);
}
