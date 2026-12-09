#include "common.h"

typedef struct { s32 pad[7]; s32 unk1C; s32 unk20; } S98;
extern s32 *D_8004A7C4;
extern S98 D_800D7098;
extern s32 D_800DDC50[], D_800DDFD0[], D_800E9C60[];
extern f32 D_800EAC20[];
extern f32 D_800D6B10;
extern f32 D_801E6834;
extern s32 D_801E654C[], D_801E6544[];
extern s32 func_80018A44(s32, S98 *);
extern void func_8019E0A4(s32, s32);
extern void func_800AECC0(f32);
extern void func_800AA018(s32);
extern void func_8000B6BC(s32);
extern void func_800A7678(s32);
extern void func_800AF27C(void);

void func_801DD950_ovl14(s32 arg0) {
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800DDC50[*D_8004A7C4] = 1;
    D_800EAC20[*D_8004A7C4] = 0.0f;
    switch (D_800D7098.unk20) {
    case 0:
        D_800E9C60[*D_8004A7C4] = func_80018A44(2, &D_800D7098);
        D_800D7098.unk1C = D_800E9C60[*D_8004A7C4];
        D_800D7098.unk20++;
        break;
    case 1:
        if (func_80018A44(4, &D_800D7098) == 0) {
            D_800E9C60[*D_8004A7C4] = D_800D7098.unk1C;
        } else {
            D_800E9C60[*D_8004A7C4] = ~D_800D7098.unk1C & 1;
        }
        D_800D7098.unk1C = D_800E9C60[*D_8004A7C4];
        D_800D7098.unk20++;
        break;
    case 2:
    default:
        D_800E9C60[*D_8004A7C4] = ~D_800D7098.unk1C & 1;
        D_800D7098.unk1C = D_800E9C60[*D_8004A7C4];
        D_800D7098.unk20 = 1;
        break;
    }
    func_8019E0A4(4, D_801E654C[D_800E9C60[*D_8004A7C4]]);
    func_800AECC0(D_800D6B10 * D_801E6834);
    func_800AA018(D_801E6544[D_800E9C60[*D_8004A7C4]]);
    func_8000B6BC(0x2D);
    func_800A7678(0x1A4);
    func_8019E0A4(4, 9);
    func_800AF27C();
    func_800AECC0(D_800D6B10);
}
