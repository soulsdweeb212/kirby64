#include "common.h"

typedef struct GObj {
    u8 pad0[0x3C];
    void *unk3C;
} GObj;

extern s16 D_800D6B30;
extern s32 D_800E0D50[];
extern s32 D_800E9AA0[];
extern s32 D_800EC2E0[];

void func_80007C00(void *, f32, f32, f32, f32);
GObj *func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A5744(s32, s32, s32);
void func_800A5A14(s32, s32, s32);
void func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A74D8(void);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEA64(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);

void func_802271A8_ovl18(void) {
    s32 first;
    s32 idx;
    s32 i;

    func_80007C00((u8 *)func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF)->unk3C + 8, 10.0f, 10.0f, 310.0f, 230.0f);
    func_800AE048(0x40);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A6BC0(0);
    D_800EC2E0[first = func_800AEA64(0x2C, 0, 0x70)] = 0;
    D_800E9AA0[first] = 0;
    for (i = 1; i != 7; i++) {
        idx = func_800AEC70(0x2C, 0, 0x70);
        D_800EC2E0[idx] = i;
        D_800E0D50[idx] = first;
        D_800E9AA0[idx] = 0;
    }
    D_800D6B30 = 0;
    func_800A5744(0, 0, 0);
    func_800A5A14(0xFF, -0xC, 0);
    func_800A74D8();
}
