#include "common.h"

typedef struct Sub {
    u8 pad[0x44];
    f32 sx;
    f32 sy;
} Sub;

typedef struct Obj {
    u8 pad[0x14];
    Sub *p14;
    Sub *p18;
    u8 pad1C[4];
    Sub *p20;
    Sub *p24;
    u8 pad28[4];
    Sub *p2C;
    Sub *p30;
    u8 pad34[0xC];
    Sub *p40;
    Sub *p44;
    u8 pad48[4];
    Sub *p4C;
    Sub *p50;
    u8 pad54[4];
    Sub *p58;
    Sub *p5C;
} Obj;

extern s32 *D_8004A7C4;
extern s32 D_800D7098;
extern f32 D_800D7170;
extern s32 D_800DDC50[];
extern Obj *D_800DFBD0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800EA520[];
extern f32 D_801E5700;
extern f32 D_801E5704;
void func_800AECC0(f32);
void func_800AED20(f32);

#define SETA(v) \
    D_800DFBD0[*D_8004A7C4]->p14->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p14->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p18->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p18->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p20->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p20->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p24->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p24->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p2C->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p2C->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p30->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p30->sy = v;

#define SETB(v) \
    D_800DFBD0[*D_8004A7C4]->p40->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p40->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p44->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p44->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p4C->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p4C->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p50->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p50->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p58->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p58->sy = v; \
    D_800DFBD0[*D_8004A7C4]->p5C->sx = v; \
    D_800DFBD0[*D_8004A7C4]->p5C->sy = v;

void func_801DFABC_ovl16(void) {
    if (D_800D7098 != 2) {
        if (D_800E9C60[*D_8004A7C4] == 1) {
            SETA(0.01f);
        } else if (D_800E9C60[*D_8004A7C4] == 0) {
            SETA(1.0f);
        } else {
            SETA(1.5f);
            D_800E9C60[*D_8004A7C4]--;
            if (D_800E9C60[*D_8004A7C4] == 1) {
                D_800E9C60[*D_8004A7C4] = 0;
            }
        }
        if (D_800E9E20[*D_8004A7C4] == 1) {
            SETB(0.01f);
        } else if (D_800E9E20[*D_8004A7C4] == 0) {
            SETB(1.0f);
        } else {
            SETB(1.5f);
            D_800E9E20[*D_8004A7C4]--;
            if (D_800E9E20[*D_8004A7C4] == 1) {
                D_800E9E20[*D_8004A7C4] = 0;
            }
        }
        if (D_800E9C60[*D_8004A7C4] != 1 && D_800E9E20[*D_8004A7C4] != 1) {
            D_801E5700 = D_800D7170 * 0.09f;
            D_801E5704 = D_800D7170 * 1.8f;
        } else if (D_800E9C60[*D_8004A7C4] == 1 && D_800E9E20[*D_8004A7C4] == 1) {
            D_801E5700 = D_800D7170 * 0.09f * 0.45f;
            D_801E5704 = D_800D7170 * 1.8f * 0.45f;
        } else {
            D_801E5700 = D_800D7170 * 0.09f * 0.8f;
            D_801E5704 = D_800D7170 * 1.8f * 0.8f;
        }
        if (D_800DDC50[*D_8004A7C4] == 3 || D_800DDC50[*D_8004A7C4] == 4) {
            D_800EA520[*D_8004A7C4] = 0;
        }
        if (D_800EA520[*D_8004A7C4] > 0 && (D_800E9C60[*D_8004A7C4] != 1 || D_800E9E20[*D_8004A7C4] != 1)) {
            D_801E5700 *= 1.0f + (f32)D_800EA520[*D_8004A7C4] / 60.0f;
            D_801E5704 *= 1.0f + (f32)D_800EA520[*D_8004A7C4] / 60.0f;
            func_800AECC0((f32)D_800EA520[*D_8004A7C4] / 30.0f + 4.0f);
            func_800AED20((f32)D_800EA520[*D_8004A7C4] / 30.0f + 4.0f);
            D_800EA520[*D_8004A7C4]--;
        } else {
            func_800AECC0(2.0f);
            func_800AED20(2.0f);
            D_800EA520[*D_8004A7C4] = 0;
        }
    }
}
