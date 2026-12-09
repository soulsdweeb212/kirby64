#include "common.h"

extern s32 D_8012E7F0;
void func_80153984(void);
s32 func_80121828(f32, f32, f32, f32);
void func_8011E548(void);
void func_8011DAF8(void);

void func_8022D13C(s32 arg0) {
    if (D_8012E7F0 != 0) {
        func_80153984();
        func_80121828(-0.980665f, 16.0f, -0.980665f, 16.0f);
    }
    func_8011E548();
    func_8011DAF8();
}
