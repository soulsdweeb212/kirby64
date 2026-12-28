#include "common.h"

typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} Unk16;

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E2790[];
extern Unk16 D_800E6F5C[];
extern f32 D_800EA8A0[];
void func_800B1EC8(s32, void *);
void func_8019F3B0(void);
void func_801B1FD8(s32 arg0);

void func_801B27D4(s32 arg0) {
    s32 i;

    D_800E2790[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    i = *D_8004A7C4;
    if (D_800E6F5C[i].unk0 < 160.0f) {
        D_800DDC50[i] = 3;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801B1FD8);
    }
    func_8019F3B0();
}
