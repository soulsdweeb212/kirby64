#include "common.h"

void func_800A77E8(void *arg0, void *arg1, void *arg2);
extern s32 D_8012E820;
extern s32 D_8012E824;

extern s32 D_80126EF8[][36];

typedef struct { u8 pad[0x10]; u16 unk10; } S114;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x114 - 0x38];
    S114 *unk114;
    u8 pad118[0x154 - 0x118];
    s32 unk154;
    s32 unk158;
    void *unk15C;
} S_D_8012E7C0;
extern S_D_8012E7C0 D_8012E7C0;
extern f32 D_80128F18;

void func_800A9760(s32);
void func_8011CF58(void);
extern s32 *D_8004A7C4;
extern void *D_800E0490[];
extern s32 D_801926E8;
void func_80190358(void);

void func_8011DC30(void *arg0) {
    func_800A77E8(arg0, &D_8012E820, &D_8012E824);
}

s32 func_8011E1E8(s32 arg0, s32 arg1) {
    if (arg1 >= 8) {
        return arg1;
    }
    if (arg0 >= 8) {
        return arg0;
    }
    return D_80126EF8[arg0][arg1];
}

void func_8011D614(void) {
    func_8011CF58();
    func_800A9760(0x20007);
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    D_8012E7C0.unk15C = func_80190358;
    D_8012E7C0.unk154 = 2;
}

f32 func_8011E2A0(void) {
    f32 v;
    if (!(D_8012E7C0.unk34 & 0x4000)) {
        v = (u32)D_8012E7C0.unk114->unk10 * D_80128F18;
        if (v == 0.0f) {
            return 0.0f;
        }
        return v * D_80128F18;
    }
    return 0.0f;
}
