#include "common.h"

void func_800A447C(s32, s32, void *);
f32 func_800F8824(s32, s32);
void func_800FF200(s32);
void func_8011DAF8();
void func_80153984();
extern s32 *D_8004A7C4;
extern s32 D_800D6B54;
extern s32 D_800DDFD0[];
extern s32 D_800E17D0[];
extern f32 D_800E4010[];
extern f32 D_800E7B20[];
extern s32 D_800E8920[];
extern s32 D_8012E944;
extern u8 D_8022F524[];
extern u8 func_8012BB68[];

void func_80227938(s32 arg0) {
    func_8011DAF8();
    if (D_800E7B20[*D_8004A7C4] == 0.0f) {
        func_80153984();
        func_800FF200(D_8012E944);
        if (D_800E8920[*D_8004A7C4] != 0) {
            D_800E4010[*D_8004A7C4] = -func_800F8824(*(s32 *)(func_8012BB68 + 0x144), D_800E17D0[*D_8004A7C4]);
        } else {
            D_800E4010[*D_8004A7C4] = 0.0f;
        }
    } else if (D_800D6B54 == 0) {
        func_800A447C(D_800DDFD0[*D_8004A7C4], 3, D_8022F524);
    }
}
