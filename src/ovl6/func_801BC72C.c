#include "common.h"

typedef struct {
    s32 unk0[8];
} Struct801CE770;

extern Struct801CE770 D_801C7E84;
extern s32 D_801CD820[];
extern Struct801CE770 D_801CE770;

void func_801BC72C(s32 arg0) {
    D_801CE770 = D_801C7E84;
    D_801CE770.unk0[7] = D_801CD820[arg0];
}
