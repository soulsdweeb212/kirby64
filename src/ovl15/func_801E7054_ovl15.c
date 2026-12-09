#include "common.h"

typedef struct { u8 pad[0x38]; f32 f; } B;
extern s32 *D_8004A7C4;
extern struct { u8 pad[0x10]; s32 u10; u8 pad2[4]; s32 u18; } D_800D7098;
extern s32 D_800E8920[], D_800E9E20[];
extern struct { u8 pad[0xC]; B *b; } *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern u8 D_801D9A68[], D_801D9AB0[];
extern f32 D_801F0050, D_801F0054;
extern struct { u8 pad[0x18]; s32 v; } D_801F0120;
void D_801DB400();
void D_801DC314();
void D_801DB698();

void func_801E7054_ovl15(s32 arg0) {
    B *b;
    f32 c;
    f32 d;
    if (D_800E9E20[*D_8004A7C4] == 0x2D) {
        D_800D7098.u10++;
    }
    if (D_800E9E20[*D_8004A7C4] == 0x4B) {
        D_800D7098.u10++;
    }
    if (D_800E9E20[*D_8004A7C4] == 0xA5) {
        D_800D7098.u10++;
    }
    c = D_801F0050;
    D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
    D_800DFBD0[*D_8004A7C4]->b->f = D_800EA6E0[*D_8004A7C4];
    b = D_800DFBD0[*D_8004A7C4]->b;
    while (c < b->f) {
        b->f = b->f - c;
        b = D_800DFBD0[*D_8004A7C4]->b;
    }
    d = D_801F0054;
    while (b->f < d) {
        b->f = b->f + c;
        b = D_800DFBD0[*D_8004A7C4]->b;
    }
    D_800E8920[*D_8004A7C4] = 0;
    D_801DB400();
    if (D_801F0120.v <= 0) {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9AB0;
    } else {
        *(u8 **)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9A68;
    }
    if (D_800D7098.u18 != 0 || D_801F0120.v <= 0) {
        D_801DC314(0, 0, 0);
    } else {
        D_801DB698(0);
    }
}
