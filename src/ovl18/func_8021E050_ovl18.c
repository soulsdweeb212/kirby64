#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x; volatile f32 y; volatile f32 z; } Vec3fV;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5;
    s16 unk6;
    u8 pad8[4];
    f32 unkC;
    f32 unk10;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} S24;

typedef struct {
    s32 unk0;
    S24 *unk4;
    u8 pad8[0x10];
} S18;

typedef struct {
    S18 *unk0;
    u8 pad4[0x18];
} S1C;

extern S1C D_8022959C[];
extern s32 D_8022BC90;
extern s32 *D_8004A7C4;
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
void func_8000B6BC(s32);
s32 func_80018A44(s32);
void func_800A7678(s32);
void func_800A7F74(s32, s32, s32, f32, f32, f32);
s32 func_800F9020(f32 *arg0, s32 arg1, f32 arg2);
s32 func_800F9974(s32 *, f32 *, f32);
s32 func_800FCD14(s32 a0, u8 a1, f32 a2, u8 a3, u8 a4, u8 a5, u8 a6, u8 a7, s16 a8, s32 a9, s32 a10, s32 a11);

s32 func_8021E050_ovl18(s32 arg0, s32 arg1, s32 arg2) {
    s32 pad;
    s32 sp80;
    s32 sp7C;
    s32 pad2;
    Vec3fV sp6C;
    f32 sp60[3];
    f32 sp54[3];
    f32 sp50;
    S24 *s;
    s32 v;

    s = &D_8022959C[D_8022BC90].unk0[arg1].unk4[arg2];
    v = s->unk0 & 0x70;
    sp60[0] = s->unk18;
    sp60[1] = s->unk1C;
    sp60[2] = s->unk20;
    sp54[0] = 1.0f;
    sp54[1] = 1.0f;
    sp54[2] = 1.0f;
    switch (v) {
    case 0x00:
        sp80 = D_800E5F90[*D_8004A7C4];
        sp50 = D_800E6BD0[*D_8004A7C4];
        func_800F9974(&sp80, &sp50, s->unkC);
        func_800F9020((f32 *)&sp6C, sp80, sp50);
        sp6C.y = D_800E2790[*D_8004A7C4] + s->unk10;
        if ((s->unk0 & 0xF) != 7) {
            func_800A7678(0x112);
            func_800A7F74(3, 0, 0xCE, sp6C.x, sp6C.y, sp6C.z);
            func_8000B6BC(0x12);
        }
        sp7C = func_800FCD14(0xFF, sp80, sp50, s->unk1, s->unk2, s->unk3, s->unk4, 0, s->unk6, (s32)&sp6C, (s32)sp60, (s32)sp54);
        break;
    case 0x10:
        sp80 = D_800E5F90[*D_8004A7C4];
        sp50 = D_800E6BD0[*D_8004A7C4];
        func_800F9974(&sp80, &sp50, (func_80018A44(s->unkC) / 5) * 5);
        func_800F9020((f32 *)&sp6C, sp80, sp50);
        sp6C.y = (func_80018A44(s->unk10) / 5) * 5 + D_800E2790[*D_8004A7C4];
        if ((s->unk0 & 0xF) != 7) {
            func_800A7678(0x112);
            func_800A7F74(3, 0, 0xCE, sp6C.x, sp6C.y, sp6C.z);
            func_8000B6BC(0x12);
        }
        sp7C = func_800FCD14(0xFF, sp80, sp50, s->unk1, s->unk2, s->unk3, s->unk4, 0, s->unk6, (s32)&sp6C, (s32)sp60, (s32)sp54);
        break;
    case 0x20:
        sp6C.x = D_800E25D0[*D_8004A7C4] + s->unkC;
        sp6C.y = D_800E2790[*D_8004A7C4] + s->unk10;
        break;
    case 0x30:
        sp6C.x = D_800E25D0[*D_8004A7C4] + func_80018A44(s->unkC);
        sp6C.y = D_800E2790[*D_8004A7C4] + func_80018A44(s->unk10);
        break;
    }
    return sp7C;
}
