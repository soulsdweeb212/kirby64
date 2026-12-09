#include "common.h"

extern s32 *D_8004A7C4;
extern void *D_800DEF90[];
extern f32 D_800D6B10;
extern f32 D_800E25D0[];
extern f32 D_800E2950[];
extern u32 D_800DD8D0[];

void func_800AA018(s32);
s32 func_8011E244(void);
void func_8011E4E4(s32);
void func_80112B4C();
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800FB914(s32);

typedef struct { u8 pad[0x4C]; u8 *p; } A4C;

void func_8011B7CC(A4C *a);

void func_8011B6D8(s32 *arg0) {
    s32 i = *arg0;
    f32 dx = D_800E25D0[0] - D_800E25D0[i];
    f32 dz = D_800E2950[0] - D_800E2950[i];

    if (dx * dx + dz * dz < 6400.0f) {
        func_800AECC0(D_800D6B10);
        func_800AED20(D_800D6B10);
        D_800DEF90[*D_8004A7C4] = func_80112B4C;
    }
    func_80112B4C(arg0);
}

typedef struct {
    u16 count;
    u16 start;
    u16 unk4;
} Group6;

typedef struct {
    u8 pad0[8];
    u16 flags;
    u8 padA[0xA];
} Elem14;

typedef struct {
    u8 pad0[4];
    Elem14 *elems;
    u8 pad8[0x28];
    Group6 *groups;
    u16 *indices;
} Res;

typedef struct {
    Res *res;
    u8 pad[0xB4];
} ResSlot;

extern ResSlot D_8012D94C[];
extern Res *D_80129410;


