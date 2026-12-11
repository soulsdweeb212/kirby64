#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EB320[];
void func_8019AF00(f32 arg0);

extern f32 D_8021DC3C;
extern f32 D_8021DC40;
extern f32 D_8021DC44;
extern f32 D_8021DC48;
extern f32 D_8021DC4C;
extern f32 D_8021DC50;
extern f32 D_8021DC54;
extern f32 D_8021DC58;
extern f32 D_8021DC5C;
extern f32 D_8021DC60;

void func_8020F424_ovl8(s32 arg0) {
    f32 *p;
    f32 f;

    p = &D_800EB320[*D_8004A7C4];
    f = *p;
    if ((f > 0.0f) && (f < D_8021DC3C)) {
        *p = f + D_8021DC40;
    } else if ((D_8021DC44 <= f) && (f < D_8021DC48)) {
        *p = f + D_8021DC4C;
    } else if ((D_8021DC50 <= f) && (f < D_8021DC54)) {
        *p = f - D_8021DC58;
    } else if ((D_8021DC5C <= f) && (f < D_8021DC50)) {
        *p = f - D_8021DC60;
    }
    func_8019AF00(4.5f);
}
