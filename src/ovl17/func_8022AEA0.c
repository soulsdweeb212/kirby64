#include "common.h"

typedef struct { u8 pad0[0x30]; s32 unk30; u8 pad34[0x18]; s32 unk4C; } Unk8012E7C0;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } UnkDFBD0;
void func_800A7678(s32);
s32 func_800A8100(s32, s32, s32, s32);
void func_800AA78C(s32, s32, f32);
s32 func_800AA934(s32);
void func_800AFA14(void);
void func_8011DC04(s32);
void func_801230E8(s32, s32, s32);
extern u32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern UnkDFBD0 *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern Unk8012E7C0 D_8012E7C0;
extern f32 D_8022F9C0;

void func_8022AEA0(s32 arg0) {
    if (D_8012E7C0.unk30 == 0) {
        D_800DDFD0[*D_8004A7C4] = 8;
        D_8012E7C0.unk4C = 0;
        D_800E98E0[*D_8004A7C4] = D_800E9AA0[*D_8004A7C4] = 1;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E6850[*D_8004A7C4] = 65535.0f;
        D_800E3210[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = 0.0f;
        D_800E3C90[*D_8004A7C4] = 65535.0f;
        D_800E9720[*D_8004A7C4] = 0;
        func_800A7678(0x103);
        D_8012E7C0.unk30++;
    }
    switch (D_800E98E0[*D_8004A7C4]) {
    case 1:
        D_800E3210[*D_8004A7C4] = 0;
        D_800E3C90[*D_8004A7C4] = 0;
        func_800AA78C(0x2038A, 0x20069, 6.0f);
        func_801230E8(0x2038A, 0x2038B, 0);
        break;
    case 2:
        D_800E8920[*D_8004A7C4] = 0;
        if (func_800AA934(0x20386)) {
            func_800AA78C(0x2038A, 0x20069, 3.0f);
        }
        func_800AA78C(0x20384, 0x20069, 3.0f);
        func_801230E8(0x20384, 0x20385, 0);
        break;
    case 3:
        if (func_800AA934(0x20384)) {
            func_800AA78C(0x2038A, 0x20069, 3.0f);
        }
        func_800AA78C(0x20386, 0x20069, 3.0f);
        func_801230E8(0x20386, 0x20387, 0);
        break;
    case 4:
        func_800AA78C(0x20388, 0x20069, 3.0f);
        func_801230E8(0x20388, 0x20389, 0);
        func_8011DC04(0x100);
        D_8012E7C0.unk4C = func_800A8100(5, 1, 0x2B, D_800DFBD0[*D_8004A7C4]->unk8);
        break;
    case 5:
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * 4.0f;
        D_800E6850[*D_8004A7C4] = 4.0f;
        D_800E3210[*D_8004A7C4] = 13.0f;
        D_800E3750[*D_8004A7C4] = D_8022F9C0;
        D_800E3C90[*D_8004A7C4] = 17.0f;
        func_800A7678(0x4B);
        func_801230E8(0x2038C, 0x2038D, 1);
        D_800E98E0[*D_8004A7C4] = 6;
        break;
    }
    func_800AFA14();
}
