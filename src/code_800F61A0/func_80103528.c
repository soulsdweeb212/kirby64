#include "common.h"

typedef struct Vec3f { f32 x, y, z; } Vec3f;
typedef struct P { u8 p0[8]; Vec3f pos; Vec3f x14; u8 p1[0x10]; s32 x30; } P;
typedef struct Ent { u8 x0; u8 x1; u8 x2; u8 x3; s32 x4; u8 p2[0x10]; u8 x18[0x40]; u8 x58[0x60]; } Ent;
typedef struct Q { u8 p[0x40]; s32 x40; s32 x44; } Q;
extern P *D_8012BCF8;
extern Q D_8012BD00;
extern s32 D_80129410;
extern u32 D_8012D940;
extern Ent D_8012D948[];
extern f32 D_80128A58, D_80128A5C, D_80128A60, D_80128A64;
extern f32 D_800E3050[], D_800E3210[], D_800E33D0[];
s32 func_80103004(f32 *, Vec3f *, s32, s32);
s32 func_801033A8(Ent *, Vec3f *, Vec3f *);
void func_80112ED4(void *, Vec3f *, Vec3f *);
s32 func_80103528(f32 *arg0, Vec3f *arg1, s32 arg2, s32 arg3, u32 *arg4) {
    f32 spAC;
    f32 spA8;
    Vec3f sp9C;
    Vec3f sp90;
    u32 i;
    u32 sp88;
    s32 sp84;
    f32 dx;
    f32 dy;
    f32 dz;
    Ent *e;
    Vec3f sp68;
    Vec3f sp5C;
    u32 s4;
    f32 sp54;
    u32 j;
    s32 idx;
    if (D_8012BD00.x44 != D_8012BD00.x40) {
        sp9C = D_8012BCF8->pos;
        spAC = D_80128A58;
        D_8012BCF8->x30 = D_80129410;
        if (func_80103004(&spAC, &sp90, arg2, arg3) != 0) {
            D_8012BCF8->x14 = sp90;
            sp84 = 1;
        } else {
            sp84 = 0;
            spAC = 1.0f;
        }
        sp88 = 0x14;
        for (i = 0; i < D_8012D940; i++) {
            e = &D_8012D948[i];
            if (!(e->x2 & 1)) {
                spA8 = D_80128A5C;
                D_8012BCF8->x30 = e->x4;
                if (e->x2 & 2) {
                    func_80112ED4(&e->x18, &sp68, &sp9C);
                    func_80112ED4(&e->x58, &sp5C, &sp68);
                    dx = sp5C.x - sp9C.x;
                    dy = sp5C.y - sp9C.y;
                    dz = sp5C.z - sp9C.z;
                } else {
                    idx = e->x1;
                    dx = D_800E3050[idx];
                    dy = D_800E3210[idx];
                    dz = D_800E33D0[idx];
                }
                D_8012BCF8->pos.x = sp9C.x + dx;
                D_8012BCF8->pos.y = sp9C.y + dy;
                D_8012BCF8->pos.z = sp9C.z + dz;
                if (func_801033A8(e, &D_8012BCF8->pos, &D_8012BCF8->x14) != 0) {
                    if (func_80103004(&spA8, &sp90, arg2, arg3) != 0) {
                        spAC *= spA8;
                        sp88 = i;
                        D_8012BCF8->x14 = sp90;
                        sp84 = 1;
                    }
                }
            }
        }
        if (sp84 != 0) {
            if (arg0 != NULL) *arg0 = spAC;
            if (arg1 != NULL) *arg1 = sp90;
            if (arg4 != NULL) *arg4 = sp88;
            return 1;
        }
        return 0;
    }
    sp54 = D_80128A60;
    D_8012BCF8->x30 = D_80129410;
    func_80103004(&sp54, arg1, arg2, arg3);
    s4 = 0x14;
    for (j = 0; j < D_8012D940; j++) {
        e = &D_8012D948[j];
        if (!(e->x2 & 1)) {
            D_8012BCF8->x30 = e->x4;
            if (func_801033A8(e, &D_8012BCF8->pos, &D_8012BCF8->x14) != 0) {
                if (func_80103004(&sp54, arg1, arg2, arg3) != 0) {
                    s4 = j;
                }
            }
        }
    }
    if (sp54 != D_80128A64) {
        if (arg0 != NULL) *arg0 = sp54;
        if (arg4 != NULL) *arg4 = s4;
        return 1;
    }
    return 0;
}
