#include "common.h"

typedef struct {
    u8 pad0[0x10];
    u16 unk10;
} Sub8011DD5C;
typedef struct {
    u8 pad0[0x5];
    u8 unk5;
    u8 pad6[0x5];
    u8 unkB;
    u8 padC[0x34 - 0xC];
    s32 unk34;
    u8 pad38[0xA0 - 0x38];
    s32 unkA0;
    u8 padA4[0x102 - 0xA4];
    u16 unk102;
    u8 pad104[0x114 - 0x104];
    Sub8011DD5C *unk114;
    u8 pad118[0x130 - 0x118];
    f32 unk130;
    f32 unk134;
    f32 unk138;
    f32 unk13C;
    u8 pad140[0x152 - 0x140];
    u8 unk152;
    u8 unk153;
} S8012E7C0;
extern s32 *D_8004A7C4;
extern f32 D_800E5C10[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern f32 D_80128F00;
extern f32 D_80128F04;
extern f32 D_80128F08;
extern f32 D_80128F0C;
extern f32 D_80128F10;
extern f32 D_80128F14;
extern S8012E7C0 D_8012E7C0;
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800BB468(s32, s32);

#define ABSF(v) (((v) < 0) ? -(v) : (v))

void func_8011DD5C(f32 *arg0, f32 *arg1) {
    s32 flag;
    f32 x;
    f32 y;
    f32 scale;
    Sub8011DD5C *sub;

    if (D_8012E7C0.unkB != 0) {
        D_8012E7C0.unk138 = D_8012E7C0.unk13C = *arg0 = *arg1 = 0.0f;
        return;
    }
    if (D_8012E7C0.unk152 == 0) {
        D_8012E7C0.unk138 = D_8012E7C0.unk13C = 0.0f;
        D_8012E7C0.unk153 = 0;
        if (D_8012E7C0.unkA0 == 0x1B) {
            *arg0 = *arg1 = 0.0f;
            return;
        }
        if ((D_8012E7C0.unk102 == 0x12 || D_8012E7C0.unk102 == 0x13) && !(D_8012E7C0.unk34 & 0x4000)) {
            *arg1 = 0.0f;
            sub = D_8012E7C0.unk114;
            if (D_8012E7C0.unk102 == 0x13) {
                *arg0 = (u32)sub->unk10 * D_80128F00;
                return;
            }
            *arg0 = -((u32)sub->unk10 * D_80128F04);
            return;
        }
        *arg0 = *arg1 = 0.0f;
        return;
    }
    switch (D_8012E7C0.unkA0) {
    case 2:
    case 0xF:
    case 0x14:
    case 0x1B:
        D_8012E7C0.unk138 = D_8012E7C0.unk13C = *arg0 = *arg1 = 0.0f;
        return;
    }
    if ((D_8012E7C0.unk34 & 0x4000) || D_8012E7C0.unk5 == 0xA || D_8012E7C0.unk5 == 0xB) {
        D_8012E7C0.unk138 = D_8012E7C0.unk13C = *arg0 = *arg1 = 0.0f;
        return;
    }
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        flag = 1;
    } else {
        flag = 0;
    }
    x = func_8002D6E0(D_8012E7C0.unk130);
    if (ABSF(x) < D_80128F08) {
        x = 0.0f;
    }
    y = func_80035810(D_8012E7C0.unk130);
    if (ABSF(y) < D_80128F0C) {
        y = 0.0f;
    }
    scale = D_8012E7C0.unk134 * D_80128F10;
    D_8012E7C0.unk138 = scale * x;
    D_8012E7C0.unk13C = scale * y;
    *arg0 = D_8012E7C0.unk138;
    *arg1 = D_8012E7C0.unk13C;
    if (D_800E5C10[*D_8004A7C4] > 0.0f || D_80128F14 <= ABSF(y)) {
        D_800E8920[*D_8004A7C4] = 0;
    }
    if (flag == 0 && D_8012E7C0.unk153 == 0) {
        D_8012E7C0.unk153 = 1;
        func_800BB468(0xB, 0x3C);
    }
}
