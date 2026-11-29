#include "common.h"

typedef struct Obj { s32 id; } Obj;
void func_800B1EC8(s32, void *);
void func_801EA784(void);
extern Obj *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern s32 D_800E8920[];
extern s32 D_800E9E20[];

#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
#define AT(T, arr, off) (*(T *)((u8 *)(arr) + (off)))

void func_801EB744(s32 arg0) {
    Obj *p = D_8004A7C4;
    s32 i = p->id * 4;

    if (AT(s32, D_800E9E20, i) == 2) {
        AT(s32, D_800DDC50, i) = 2;
        func_800B1EC8(D_800DE510[p->id], func_801EA784);
        return;
    }
    if (AT(s32, D_800E8920, i) == 0 && AT(f32, D_800E3750, i) != 0.0f) {
        if (ABSF(AT(f32, D_800E3210, i)) < ABSF(AT(f32, D_800E3750, i))) {
            AT(s32, D_800E9E20, i) = 1;
        }
    }
}
