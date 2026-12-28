#include "common.h"

typedef struct Q { u8 pad[0x20]; f32 x; f32 y; f32 z; s32 w; } Q;

extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern f32 D_800E2790[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern u8 D_800E7880[];
extern s32 D_800E9E20[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800A9EA4(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800B33F4(void);
void func_8019EEE4(void *);

void func_801EB198_ovl8(s32 arg0) {
    Q q;
    f32 a;
    f32 b;

    D_800DDFD0[*D_8004A7C4] = 1;
    func_800B33F4();
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    D_800E9E20[*D_8004A7C4] = 0;
    D_800EADE0[*D_8004A7C4] = 0.0f;
    func_800A9EA4(0x100DE);
    func_8000B6BC(0xF);
    a = D_800E2790[0] + 20.0f;
    b = D_800E2790[*D_8004A7C4];
    D_800EAC20[*D_8004A7C4] = (a < b) ? -(a - b) : (a - b);
    if (D_800EAC20[*D_8004A7C4] < 40.0f) {
        D_800EAC20[*D_8004A7C4] = 40.0f;
    }
    if (D_800EAC20[*D_8004A7C4] > 240.0f) {
        D_800EAC20[*D_8004A7C4] = 240.0f;
    }
    func_800A7678(0x9D);
    switch (D_800E7880[*D_8004A7C4]) {
    case 0:
    case 1:
        q.z = D_800EAC20[*D_8004A7C4];
        q.w = 0x10;
        func_8019EEE4(&q);
        D_800E3210[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] & 1) ? q.x : -q.x;
        D_800E3750[*D_8004A7C4] = (D_800E7880[*D_8004A7C4] & 1) ? -q.y : q.y;
        func_8000B6BC(q.w);
        break;
    case 2:
    case 3:
        if (D_800E7880[*D_8004A7C4] & 1) {
            D_800E3210[*D_8004A7C4] = 8.0f;
        } else {
            D_800E3210[*D_8004A7C4] = -8.0f;
        }
        func_8000B6BC(D_800EAC20[*D_8004A7C4] * 0.125f);
        break;
    }
    D_800DDC50[*D_8004A7C4] = 4;
}
