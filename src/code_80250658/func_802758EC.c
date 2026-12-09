#include "common.h"

typedef struct { u8 pad[0x38]; f32 f; } B;
extern s32 *D_8004A7C4;
extern s32 D_800D709C;
extern s32 D_800E8920[];
extern struct { u8 pad[0xC]; B *b; } *D_800DFBD0[];
extern f32 D_800EA6E0[], D_800EA8A0[];
extern f32 D_801F0084, D_801F0088;
void func_801DF314();
void func_801DF62C();
void func_801DB400();
void func_801DC314();

void func_802758EC(s32 arg0) {
    B *b;
    f32 c;
    f32 d;
    switch (D_800D709C) {
    case 0:
        func_801DF314();
        break;
    case 1:
        func_801DF62C();
        break;
    case 2:
    case 3:
    case 4:
    case 5:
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
    case 6:
        break;
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400();
    func_801DC314(0, 0, 0);
}
