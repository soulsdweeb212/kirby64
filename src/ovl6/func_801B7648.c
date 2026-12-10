#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern void *D_800DF150[];
void func_800A447C(s32, s32, void *);
void func_801A3280(void);

extern s32 D_801CD718;
extern s32 func_801B76CC;

void func_801B7648(s32 arg0) {
    D_800DF150[*D_8004A7C4] = &func_801B76CC;
    D_800DDC50[*D_8004A7C4] = 0;
    func_801A3280();
    func_800A447C(D_800DDC50[*D_8004A7C4], 1, &D_801CD718);
}
