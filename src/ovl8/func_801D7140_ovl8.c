#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

extern s32 *D_8004A7C4;
extern void **D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E9C60[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern f32 D_800EADE0[];
void func_800A7678(s32);
void func_800A9760(s32);
void func_800B2340(Vec3f *, void *, s32);
void func_800FD570(void *, s32, f32, f32, f32);
void func_80198880(void *);
void func_801A2ADC(void *);

extern s32 D_801C333C;

void func_801D7140_ovl8(s32 arg0) {
    u8 *obj;
    Vec3f pos;
    s32 pad[2];

    obj = D_800E1B50[*D_8004A7C4];
    func_800FD570(D_800DFBD0[*D_8004A7C4][3], *(s32 *)(*(u8 **)(obj + 0x94) + 0x18), 0.0f, 0.0f, 0.0f);
    func_800FD570(D_800DFBD0[*D_8004A7C4][2], *(s32 *)(*(u8 **)(obj + 0x94) + 0x18), 0.0f, 0.0f, 0.0f);
    func_800FD570(D_800DFBD0[*D_8004A7C4][1], *(s32 *)(*(u8 **)(obj + 0x94) + 0x18), 0.0f, 0.0f, 0.0f);
    if (*(s32 *)(*(u8 **)(obj + 0x94) + 0x1C) != 0x80000000) {
        func_800A7678(*(s32 *)(*(u8 **)(obj + 0x94) + 0x1C));
    }
    func_800B2340(&pos, D_800DFBD0[*D_8004A7C4][4], 0xFFFF);
    D_800E5F90[*D_8004A7C4] = D_800E9C60[*D_8004A7C4];
    D_800E6BD0[*D_8004A7C4] = D_800EAA60[*D_8004A7C4];
    D_800E25D0[*D_8004A7C4] = D_800EAC20[*D_8004A7C4];
    D_800E2950[*D_8004A7C4] = D_800EADE0[*D_8004A7C4];
    D_800E2790[*D_8004A7C4] = pos.y;
    func_80198880(&D_801C333C);
    func_801A2ADC(*(void **)(*(u8 **)(obj + 0x88) + 0x10));
    func_800A9760(0x10014);
}
