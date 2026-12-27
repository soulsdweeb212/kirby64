#include "common.h"

typedef struct {
    u8 pad0[0x44];
    s32 f44;
} G8012;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern s32 D_800E8AE0[];
extern s32 D_800EC2E0[];
extern f32 D_800EC660[];
extern G8012 D_8012E7C0;
extern s32 D_801926E8;
void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800AF230(void);
void func_800AFA14(void);
void func_800BB468(s32, s32);
void func_8011CF58(void);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

void func_8016F80C_ovl5(s32 arg0) {
    s32 temp_v0;

    D_800E83E0[*D_8004A7C4] = 0;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 7;
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    D_8012E7C0.f44 = 0;
    func_801230E8(0x20021, 0x20022, 0);
    while (func_800AF230() == 0) {
        if (D_8012E7C0.f44 == 2) {
            goto end;
        }
        func_8000B6BC(1);
    }
    D_8012E7C0.f44 = 1;
    func_801230E8(0x20023, 0x20024, 0);
    while (D_8012E7C0.f44 != 2) {
        func_8000B6BC(1);
    }
end:
    if (D_800E8920[*D_8004A7C4] != 0) {
        temp_v0 = func_801693C4_ovl5(1);
        if (temp_v0 != -1) {
            D_800EC660[temp_v0] = 0;
            D_800EC2E0[temp_v0] = 1;
        }
    }
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    D_800E6850[*D_8004A7C4] = 65535.0f;
    D_800E3750[*D_8004A7C4] = 0.0f;
    D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4];
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    func_800BB468(0xB, 0xA);
    func_800A7678(0x110);
    func_801230E8(0x20025, 0x20026, 0);
    if (!(D_800E8AE0[*D_8004A7C4] & 6)) {
        func_8000B6BC(4);
        D_800E3210[*D_8004A7C4] = 8.0f;
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 16.0f;
    } else {
        func_8000B6BC(6);
        D_800E3210[*D_8004A7C4] = 3.0f;
        D_800E3750[*D_8004A7C4] = -0.25f;
        D_800E3C90[*D_8004A7C4] = 3.0f;
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_8012E7C0.f44 = 3;
    func_800AFA14();
}
