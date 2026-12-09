#include "common.h"

typedef struct { u8 pad[0x20]; f32 f20; } Obj;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[], D_800DDFD0[], D_800EA360[];
extern f32 D_800E3050[], D_800E3210[], D_800E3590[], D_800E3750[], D_800E3AD0[], D_800E3C90[];
extern f32 D_801F01B0[8];
extern f32 D_801F01D8[8];
extern Obj *D_801F0200[8];
extern void func_8000B6BC(s32);
extern void func_800AA154(s32);

void func_801E4148_ovl15(s32 arg0) {
    s32 i;
    s32 j;
    f32 t;

    D_800DDFD0[*D_8004A7C4] = 0x10;
    D_800E3750[*D_8004A7C4] = 0.0f;
    t = D_800E3750[*D_8004A7C4];
    D_800E3590[*D_8004A7C4] = t;
    D_800E3210[*D_8004A7C4] = t;
    D_800E3050[*D_8004A7C4] = t;
    D_800E3C90[*D_8004A7C4] = 65535.0f;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4];
    D_800EA360[*D_8004A7C4] = 0;
    for (i = 0; (f32)i < 8.0f; i++) {
        for (j = 0; j < 8; j++) {
            if (D_801F01B0[j] != -9999.0f) {
                D_801F0200[j]->f20 += D_801F01D8[j];
                if (D_801F01B0[j] <= D_801F0200[j]->f20) {
                    D_801F0200[j]->f20 = D_801F01B0[j];
                }
            }
        }
        func_8000B6BC(1);
    }
    func_800AA154(0x104EE);
    D_800DDC50[*D_8004A7C4] = 0x13;
}
