#include "common.h"

/* identical to func_801040CC (matched), with its names changed by decompdecomp */
typedef struct { f32 x, y, z; } Vec3f_930;
typedef struct {
    s32 unk0;
    s32 unk4;
    Vec3f_930 pos;
    Vec3f_930 rot;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    void (*unk40)(void);
    void (*unk44)(void);
    s32 unk48;
    s32 unk4C;
} S_80103930;
extern S_80103930 *D_8012BCF8;
extern void func_80101920(void);
extern void func_801024E8(void);
extern void func_80102364(void);
extern void func_801023FC(void);
extern void func_80101E14(void);
extern void func_80101DA8(void);
extern void func_80103B58(s32, s32, s32, s32, s32);

void func_80104184(Vec3f_930 *arg0, Vec3f_930 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S_80103930 s;
    D_8012BCF8 = &s;
    s.pos = *arg0;
    s.rot = *arg1;
    s.unk2C = 0;
    s.unk44 = func_80102364;
    s.unk40 = func_80101E14;
    s.unk34 = 0;
    s.unk38 = 0;
    s.unk3C = arg2;
    func_80103B58(arg3, arg4, arg5, arg6, arg7);
}

void func_801042F4(Vec3f_930 *arg0, Vec3f_930 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    S_80103930 s;
    D_8012BCF8 = &s;
    s.pos = *arg0;
    s.rot = *arg1;
    s.unk2C = arg2;
    s.unk44 = func_801023FC;
    s.unk40 = func_80101920;
    s.unk34 = 0;
    s.unk3C = 0;
    s.unk38 = arg3;
    func_80103B58(arg4, arg5, arg6, arg7, arg8);
}

void func_80104468(Vec3f_930 *arg0, Vec3f_930 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S_80103930 s;
    D_8012BCF8 = &s;
    s.pos = *arg0;
    s.rot = *arg1;
    s.unk2C = 0;
    s.unk44 = func_801023FC;
    s.unk40 = func_80101DA8;
    s.unk38 = 0;
    s.unk3C = 0;
    s.unk34 = arg2;
    func_80103B58(arg3, arg4, arg5, arg6, arg7);
}

void func_80104520(Vec3f_930 *arg0, Vec3f_930 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    S_80103930 s;
    D_8012BCF8 = &s;
    s.pos = *arg0;
    s.rot = *arg1;
    s.unk2C = 0;
    s.unk44 = func_801024E8;
    s.unk40 = func_80101DA8;
    s.unk3C = 0;
    s.unk34 = arg2;
    s.unk38 = arg3;
    func_80103B58(arg4, arg5, arg6, arg7, arg8);
}
