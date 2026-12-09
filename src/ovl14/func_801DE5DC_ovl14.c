#include "common.h"

typedef struct { u8 pad[0x34]; f32 unk34; } Y;
typedef struct { u8 pad[0x18]; Y *unk18; } X;
extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern s32 D_800DDFD0[];
extern X *D_800DFBD0[];
extern s32 D_800EBBE0[];
extern s32 D_800EBF60[];
extern s32 func_8019E0A4(s32, s32);
extern void func_800AA154(s32);
extern void func_800AA864(s32, s32);
extern void func_8000B6BC(s32);
void func_801DE5DC_ovl14(s32 arg0) {
    s32 a;
    s32 b;
    D_800DDFD0[*D_8004A7C4] = 3;
    a = func_8019E0A4(4, 5);
    D_800EBF60[*D_8004A7C4] = a;
    b = func_8019E0A4(4, 4);
    if (a != -1 && b != -1) {
        D_800EBBE0[a] = b;
        D_800EBBE0[b] = a;
        func_800AA154(0x103C3);
        func_800AA864(0x103C5, 8);
        func_800AA154(0x103C7);
        func_8000B6BC(6);
        D_800DFBD0[*D_8004A7C4]->unk18->unk34 = 0.0f;
    } else {
        D_800EBF60[*D_8004A7C4] = -1;
    }
    D_800DDC50[*D_8004A7C4] = 1;
}
