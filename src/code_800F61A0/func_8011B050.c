#include "common.h"

extern void func_800B4924(s32 *);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800E3050[];

void func_8011B050(s32 *arg0) {
    s32 i = *arg0;
    D_800E3050[i] = 0.0f;
    func_800B4924(arg0);
    D_800DEF90[*D_8004A7C4] = func_800B4924;
}
