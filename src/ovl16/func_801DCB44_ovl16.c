#include "common.h"

extern u16 D_80048F20;
extern s32 D_800D6B54;
extern f32 D_800D7164;
extern f32 D_800D7168;
extern f32 D_800D716C;
extern f32 D_801E555C;
extern f32 D_801E5560;
extern f32 D_801E5564;
extern f32 D_801E5568;
extern f32 D_801E556C;
extern f32 D_801E5570;
extern f32 D_801E5574;
extern f32 D_801E56D0;
extern f32 D_801E56D4;
extern f32 D_801E56D8;
extern f32 D_801E56DC;
extern f32 D_801E56E0;
extern f32 D_801E56E4;
extern f32 D_801E56E8;
extern f32 D_801E56EC;
f32 sqrtf(f32);
void func_801DD09C_ovl16(f32 *arg0, f32 *arg1);

void func_801DCB44_ovl16(f32 *arg0) {
    f32 dx;
    f32 dy;
    f32 h;
    f32 v[3];
    f32 hx;

    if (D_80048F20 & 0x300) {
        D_801E56E8 = 8.0f;
        if (D_80048F20 & 0x100) {
            D_801E56D8 = 210.0f;
        } else {
            D_801E56D8 = -210.0f;
        }
        if (D_80048F20 & 0xC00) {
            D_801E56D8 /= D_801E555C;
        }
    } else if (D_801E56E8 > 0.0f) {
        D_801E56E8 -= 1.0f;
    } else {
        D_801E56D8 = 0.0f;
    }
    if (D_80048F20 & 0xC00) {
        D_801E56EC = 8.0f;
        if (D_80048F20 & 0x800) {
            D_801E56DC = -200.0f + D_800D7164;
        } else {
            D_801E56DC = 100.0f + D_800D7164;
        }
        if (D_80048F20 & 0x300) {
            D_801E56DC /= D_801E5560;
        }
    } else if (D_801E56EC > 0.0f) {
        D_801E56EC -= 1.0f;
    } else {
        D_801E56DC = D_800D7164;
    }
    if (D_800D6B54 == 1) {
        D_801E56D8 = 0.0f;
        D_801E56DC = D_800D7164;
    }
    h = D_801E5564;
    dx = D_801E56D8 - D_801E56D0;
    dx *= h;
    dy = D_801E56DC - D_801E56D4;
    dy *= h;
    hx = dx * 0.5f;
    h = sqrtf(dx * dx + dy * dy) * 0.5f;
    h = sqrtf(hx * hx + h * h);
    hx = (dx < 0) ? -dx : dx;
    if (hx > D_801E5568) {
        D_801E56E0 += dx * D_801E556C;
        if (D_801E56E0 > h) {
            D_801E56E0 = h;
        } else if (D_801E56E0 < -h) {
            D_801E56E0 = -h;
        }
        D_801E56D0 += D_801E56E0;
    } else {
        D_801E56E0 = 0.0f;
        D_801E56D0 = D_801E56D8;
    }
    hx = dy * 0.5f;
    h = sqrtf(dx * dx + dy * dy) * 0.5f;
    h = sqrtf(hx * hx + h * h);
    hx = (dy < 0) ? -dy : dy;
    if (hx > D_801E5570) {
        D_801E56E4 += dy * D_801E5574;
        if (D_801E56E4 > h) {
            D_801E56E4 = h;
        } else if (D_801E56E4 < -h) {
            D_801E56E4 = -h;
        }
        D_801E56D4 += D_801E56E4;
    } else {
        D_801E56E4 = 0.0f;
        D_801E56D4 = D_801E56DC;
    }
    v[0] = D_801E56D0;
    v[1] = D_801E56D4;
    v[2] = D_800D716C - D_800D7168;
    func_801DD09C_ovl16(v, arg0);
}
