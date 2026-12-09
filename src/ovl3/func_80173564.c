#include "common.h"

typedef struct { u32 w0; u32 w1; } G;
extern char D_8018A5B8[];

void func_80185EC8(G **a);

typedef struct { f32 x, y, z; } Vec3f;
void func_800A4270(char *, s32);
extern s32 D_8018E478[][0x52];
extern s32 D_8018E998[];
extern char D_8018D7AC[];
extern char D_8018D798[];
extern f32 D_8018EB48[];
extern s32 *D_8004A7C4;
extern f32 D_800E2410[];
extern s32 D_800E9C60[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];

s32 func_80173778(s32 arg0);

void func_80173564(s32 arg0)
{
  D_800E2410[*D_8004A7C4] = D_8018EB48[D_800E9C60[*D_8004A7C4]];
}

