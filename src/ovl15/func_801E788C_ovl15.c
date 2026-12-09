#include "common.h"

typedef struct { u8 pad[0x38]; f32 f; } B;
extern s32 *D_8004A7C4;
extern s32 D_800D709C;
extern s32 D_800E8920[];
extern struct { u8 pad[0xC]; B *b; } *D_800DFBD0[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern f32 D_801F0084, D_801F0088;
void func_801DF314_ovl15();
void func_801DF62C_ovl15();
void func_801DB400_ovl15();
void func_801DC314_ovl15();

void func_801E788C_ovl15(s32 arg0) {
    B *b;
    f32 c;
    f32 d;
    switch (D_800D709C) {
    case 1:
        func_801DF314_ovl15();
        break;
    case 2:
        func_801DF62C_ovl15();
        break;
    case 6:
        c = D_801F0084;
        D_800EA6E0[*D_8004A7C4] += D_800EA8A0[*D_8004A7C4];
        D_800DFBD0[*D_8004A7C4]->b->f = D_800EA6E0[*D_8004A7C4];
        b = D_800DFBD0[*D_8004A7C4]->b;
        while (c < b->f) {
            b->f = b->f - c;
            b = D_800DFBD0[*D_8004A7C4]->b;
        }
        d = D_801F0088;
        while (b->f < d) {
            b->f = b->f + c;
            b = D_800DFBD0[*D_8004A7C4]->b;
        }
        break;
    case 0:
    case 3:
    case 4:
    case 5:
        break;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    func_801DC314_ovl15(0, 0, 0);
}
