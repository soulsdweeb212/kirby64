#include "common.h"

typedef struct { char p[0x1C]; f32 x; f32 y; f32 z; } Obj;
typedef struct { char p[0x10]; Obj *o; } In;
typedef struct { char p[0x3C]; In *i; } Out;

extern u16 D_80048F20[];
extern s32 *D_8004A7C4;
extern s32 D_800D6B78;
extern s32 D_800D6B80;
extern s32 D_800D6B9C;
extern Out *D_800DE350[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9FE0[];
extern s32 D_8015C690;
extern s32 D_8015C694;
extern s32 D_8015C698;
extern s32 D_8015C6A0;

void func_800A7678(s32);
s32 func_801522D0(f32);
s32 func_80152318(f32);
s32 func_801524E4(void);

void func_801525E8(s32 arg0) {
    s32 v;
    f32 f;

    if (D_800D6B80 != 0) {
        return;
    }
    if (D_800E9AA0[*D_8004A7C4] != 0) {
        D_800E9AA0[*D_8004A7C4]--;
        return;
    }
    if (D_800E9C60[*D_8004A7C4] != 0 || D_800E9AA0[D_8015C694] != 0) {
        D_800E98E0[D_8015C698] = 0;
        return;
    }
    if (D_80048F20[1] & 0x9000) {
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            D_8015C690 = 4;
            func_800A7678(0x276);
            D_800D6B78 = 1;
            return;
        }
        if (D_800E9FE0[*D_8004A7C4] != 0x29A) {
            D_8015C690 = 3;
            D_800D6B9C = D_800E9FE0[D_8015C698] - 1;
            D_800E9C60[*D_8004A7C4] = 1;
            func_800A7678(0x275);
            return;
        }
    }
    if (D_80048F20[1] & 0x4000) {
        D_8015C690 = 4;
        func_800A7678(0x276);
        D_800D6B78 = 1;
        return;
    }
    if (D_80048F20[0] & 0x100) {
        f = D_800DE350[D_8015C6A0]->i->o->x + 6.0f;
        if (func_801522D0(f) != 0) {
            D_800DE350[D_8015C6A0]->i->o->x = f;
        } else {
            D_800DE350[D_8015C6A0]->i->o->x = 110.0f;
        }
    } else if (D_80048F20[0] & 0x200) {
        f = D_800DE350[D_8015C6A0]->i->o->x - 6.0f;
        if (func_801522D0(f) != 0) {
            D_800DE350[D_8015C6A0]->i->o->x = f;
        } else {
            D_800DE350[D_8015C6A0]->i->o->x = -110.0f;
        }
    }
    if (D_80048F20[0] & 0x800) {
        f = D_800DE350[D_8015C6A0]->i->o->z - 6.0f;
        if (func_80152318(f) != 0) {
            D_800DE350[D_8015C6A0]->i->o->z = f;
        } else {
            D_800DE350[D_8015C6A0]->i->o->z = -70.0f;
        }
    } else if (D_80048F20[0] & 0x400) {
        f = D_800DE350[D_8015C6A0]->i->o->z + 6.0f;
        if (func_80152318(f) != 0) {
            D_800DE350[D_8015C6A0]->i->o->z = f;
        } else {
            D_800DE350[D_8015C6A0]->i->o->z = 90.0f;
        }
    }
    v = func_801524E4();
    D_800E9FE0[*D_8004A7C4] = v;
    if (v != 0x29A && v != 0) {
        D_800D6B9C = v - 1;
    }
}
