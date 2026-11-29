#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x80]; void *unk80; } UnkE1B50;
typedef struct { u8 pad[0x3C]; f32 x, y, z; } Unk6F40;
typedef struct { u8 pad[0xD]; u8 unkD; } Arg801F11A8;
void func_8000A888(Arg801F11A8 *, u8, s32);
void func_8000B6BC(s32);
Unk6F40 *func_800A6F40(s32);
void func_800A71A0(s32);
s32 func_800AEC08(s32, s32, s32);
void func_800AF7A0(s32);
void func_800B2F54(s32, void *, f32);
void func_800B3070(s32, f32);
void func_800B4954(void);
void func_800FA414(s32);
void func_800FF1CC(void *);
s32 func_801F111C(void);
void func_801F1454(void);
extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern void *D_800DF150[];
extern UnkE1B50 *D_800E1B50[];
extern f32 D_800E2790[];
extern f32 D_800E4550[];
extern f32 D_800E4710[];
extern f32 D_800E48D0[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern u8 D_801F4670[];
extern s32 D_801F4D60;
extern Vec3f D_801F4D88;

void dummy_pad(s32 *p) {
    p[0] = 0;
}

void func_801F11A8(Arg801F11A8 *arg0) {
    UnkE1B50 *s;
    s32 i;
    s32 me;

    me = *D_8004A7C4;
    D_801F4D60 = me;
    s = D_800E1B50[me];
    D_800DF150[*D_8004A7C4] = func_801F1454;
    D_800DEF90[*D_8004A7C4] = func_800B4954;
    func_800FF1CC(s->unk80);
    s->unk80 = NULL;
    D_800E4550[*D_8004A7C4] = 1.2345f;
    D_800E4710[*D_8004A7C4] = 1.0f;
    D_800E48D0[*D_8004A7C4] = 1.2345f;
    D_800E2790[*D_8004A7C4] = 0.0f;
    func_800AF7A0(0x2C);
    for (i = 0; i < 3; i++) {
        s32 id = func_800AEC08(0x29, 0x1E, 0x50);
        D_800E98E0[id] = i;
        D_800E9AA0[id] = i + 1;
    }
    func_8000A888(arg0, arg0->unkD, 0x14);
    func_800FA414(1);
    func_800B2F54(0x10, D_801F4670, 100.0f);
    func_800A71A0(0x10);
    D_801F4D88.x = func_800A6F40(0x10)->x;
    D_801F4D88.y = func_800A6F40(0x10)->y;
    D_801F4D88.z = func_800A6F40(0x10)->z;
    func_800B2F54(0x10, D_801F4670, 0.0f);
    func_800B3070(0x10, 2.0f);
    func_800A71A0(0x10);
    func_8000B6BC(1);
    for (i = 6; i < 13; i++) {
        if (i == 12 && func_801F111C()) {
            continue;
        }
        D_800E98E0[func_800AEC08(0x29, 0x1E, 0x50)] = i;
    }
    for (i = 0; i < 35; i++) {
        func_800A71A0(0x10);
        func_8000B6BC(1);
    }
    while (D_800E9C60[0] != 5) {
        func_8000B6BC(1);
    }
    while (1) {
        func_800A71A0(0x10);
        func_8000B6BC(1);
    }
}
