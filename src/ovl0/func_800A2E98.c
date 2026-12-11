#include "common.h"
void func_8011C8D0(void);
extern s32 D_800BE4F8;
extern s32 D_800BE544;
extern s32 D_800D6B54;
extern s32 D_800D6E10;
extern s32 D_800D6E14;
extern s32 D_800D6E18;
extern s32 D_800D6E1C;
extern s32 D_800D6E40;
extern s32 D_800D6E44;
extern s32 D_800D6E4C;
extern f32 D_800D6E50;
extern s32 D_800D6E54;
extern f32 D_800D6E58;
extern f32 D_800D6E5C;
extern s32 D_800D6E60;
extern s32 D_800D6E68;
extern s32 D_800D6E6C;
extern s32 D_800D6E70;
extern s32 D_800D6E74;
extern s32 D_800D6E78;
extern s32 D_800D6E7C;
extern s32 D_800D6E80;
extern s32 D_800D6E84;
extern s32 D_800D6E88;
extern s32 D_800D6E8C;
extern s32 D_800D6E90;
extern s32 D_800D6E94;
extern s32 D_800D6E98;
extern s32 D_800D6E9C;
extern s32 D_800D7088;
extern s32 D_800D7090;
extern s32 D_800D7098[16];
extern f32 D_800D70D8[16];
extern s32 D_800D7118[16];
extern s32 D_800D7158[];
extern f32 D_800EC9E4;

void func_800A2E98(void) {
    s32 *p;
    f32 *f;

    D_800D6E88 = D_800D6E4C;
    D_800D6E8C = D_800D6E50;
    D_800D6E90 = D_800D6E54;
    D_800D6E98 = D_800D6E60;
    D_800D6E5C = 0;
    D_800D6E58 = D_800D6E5C;
    D_800D6E94 = D_800D6E9C = D_800D6E58;
    D_800D6B54 = 0;
    D_800D7090 = -1;
    func_8011C8D0();
    D_800BE4F8 = 1;
    D_800BE544 = -30;
    for (p = D_800D7098; ; ) {
        *p++ = 0;
        if ((u32)p >= (u32)D_800D70D8) break;
    }
    for (f = D_800D70D8; ; ) {
        *f++ = 0.0f;
        if ((u32)f >= (u32)D_800D7118) break;
    }
    for (p = D_800D7118; ; ) {
        *p++ = -1;
        if ((u32)p >= (u32)D_800D7158) break;
    }
    D_800D6E10 = 0;
    D_800D7088 = 0;
    D_800EC9E4 = 0.0f;
    D_800D6E44 = D_800D6E40 = 0;
    D_800D6E14 = D_800D6E18 = D_800D6E1C = 0;
    D_800D6E78 = 0;
    D_800D6E68 = 0;
    D_800D6E7C = 0;
    D_800D6E6C = 0;
    D_800D6E80 = 0;
    D_800D6E70 = 0;
    D_800D6E84 = 0;
    D_800D6E74 = 0;
}
