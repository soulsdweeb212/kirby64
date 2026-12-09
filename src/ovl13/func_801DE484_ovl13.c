#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800EA1A0[];
typedef struct { char p[0x40]; f32 f40; } T;
void func_801DE548_ovl13(T *, f32);
void func_801DE608_ovl13(T *, f32);

void func_801DE484_ovl13(T *a) {
    func_801DE548_ovl13(a, (f32)D_800EA1A0[*D_8004A7C4]);
    if (D_800EA1A0[*D_8004A7C4] == 0) {
        func_801DE608_ovl13(a, 0.5f);
    } else if (D_800EA1A0[*D_8004A7C4] < 7) {
        func_801DE608_ovl13(a, 0.5f - a->f40 / 120.0f);
    } else {
        func_801DE608_ovl13(a, 0.0f);
    }
}
