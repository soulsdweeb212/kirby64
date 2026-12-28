#include "common.h"

extern s16 D_800D6B30;
extern s32 D_800D6B5C;
extern s32 D_800E98E0[];

typedef struct {
    u8 pad[0x3C];
    u8 *cam;
} CamObj;

void func_80007C00(void *, f32, f32, f32, f32);
CamObj *func_8000BDF0(s32, s32, s32, s32, s32);
void func_800A5744(s32, s32, s32);
s32 func_800A6BC0(s32);
void func_800A6E64(void);
void func_800A8724(s32);
void func_800AE048(s32);
void func_800AE0F0(void);
s32 func_800AEC08(s32, s32, s32);
s32 func_800AEC70(s32, s32, s32);

void func_80151B08(void) {
    s32 pad[2];
    s32 i;

    func_80007C00(func_8000BDF0(0x19, 0x80000000, 0x63, 3, 0xFF)->cam + 8, 10.0f, 10.0f, 310.0f, 230.0f);
    func_800AE048(0x40);
    func_800AE0F0();
    func_800A6E64();
    func_800A8724(0);
    func_800A6BC0(0);
    switch (D_800D6B5C) {
    case 0:
        D_800E98E0[func_800AEC70(0, 0x3C, 0x70)] = 0;
        break;
    case 1:
        D_800E98E0[func_800AEC70(0, 0x3C, 0x70)] = 2;
        for (i = 4; i < 9; i++) {
            D_800E98E0[func_800AEC08(0, 0x3C, 0x70)] = i;
        }
        break;
    case 4:
        D_800E98E0[func_800AEC70(0, 0x3C, 0x70)] = 9;
        break;
    case 5:
        D_800E98E0[func_800AEC70(0, 0x3C, 0x70)] = 10;
        break;
    }
    D_800D6B30 = 0;
    func_800A5744(0, 0, 0);
}
