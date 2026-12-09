#include "common.h"

typedef struct { u8 pad[0xC]; u8 *p; } A;
typedef struct { u8 pad[0x38]; f32 f; } B;
extern s32 *D_8004A7C4;
extern s32 D_800D70B0, D_800E8920[];
extern struct { u8 pad[0xC]; B *b; } *D_800DFBD0[];
extern u8 *D_800E1B50[];
extern f32 D_800EA6E0[];
extern u8 D_801D9A68[], D_801D9AB0[];
extern f32 D_801F0058, D_801F005C, D_801F0060;
extern struct { u8 pad[0x18]; s32 v; } D_801F0120;
void func_801DB400_ovl15();
void func_801DC314_ovl15();
void func_801DB698_ovl15();

void func_801E730C_ovl15(s32 arg0) {
    B *b;
    f32 c = D_801F0058;
    f32 d;
    D_800EA6E0[*D_8004A7C4] += D_801F005C;
    D_800DFBD0[*D_8004A7C4]->b->f = D_800EA6E0[*D_8004A7C4];
    b = D_800DFBD0[*D_8004A7C4]->b;
    while (c < b->f) {
        b->f = b->f - c;
        b = D_800DFBD0[*D_8004A7C4]->b;
    }
    d = D_801F0060;
    while (b->f < d) {
        b->f = b->f + c;
        b = D_800DFBD0[*D_8004A7C4]->b;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    if (D_801F0120.v <= 0) {
        *(u8**)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9AB0;
    } else {
        *(u8**)(D_800E1B50[*D_8004A7C4] + 0x8C) = D_801D9A68;
    }
    if (D_800D70B0 != 0 || D_801F0120.v <= 0) {
        func_801DC314_ovl15(0, 0, 0);
    } else {
        func_801DB698_ovl15(0);
    }
}
