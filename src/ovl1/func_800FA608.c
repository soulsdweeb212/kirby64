#include "common.h"

typedef struct { f32 x, y, z; } V;
typedef struct { s16 type; f32 a; f32 b; f32 c; } A1;
typedef struct { V pos; V at; } A2;
typedef struct { u8 pad[0xC]; f32 fC; } O;
typedef struct { u8 pad[4]; O *o; u8 p2[8]; } Ent;
typedef struct { u8 pad[4]; Ent *tab; } T;
typedef struct { u8 pad[0x54]; V v54; } Cam;
typedef struct { u8 pad[0x3C]; Cam *cam; } G;
extern G *D_800D799C;
extern T *D_80129114;
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
void func_80018CA0(V *);
void func_80018D7C(V *, V *);
void func_80018DEC(V *, V *, V *);
void func_80018E70(V *, f32);
void func_80019090(V *, s32, f32);
void func_800191F8(V *, V *, f32);
void func_80019740(V *, V *, V *);
void func_8001E344(V *, O *, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);

/* NOTE: 3.1415927f (pi) is an assumed value for rodata D_801287F0..D_801287FC (not loaded) */
void func_800FA608(s32 arg0, A1 *arg1, A2 *arg2) {
    Cam *cam = D_800D799C->cam;
    O *o;
    V v;
    V up;
    V dir;

    switch (arg1->type) {
    case 0:
        v.x = func_80035810(arg1->b * 3.1415927f / 180.0f);
        v.z = -func_8002D6E0(arg1->b * 3.1415927f / 180.0f);
        v.y = 0.0f;
        break;
    case 1:
        o = D_80129114->tab[D_800E5F90[arg0]].o;
        func_8001E344(&v, o, D_800E6BD0[arg0]);
        v.y = 0.0f;
        func_80018CA0(&v);
        func_80019090(&v, 2, arg1->b * 3.1415927f / 180.0f);
        break;
    }
    func_80018E70(&v, -arg1->c);
    func_80018D7C(&v, &arg2->pos);
    func_80018DEC(&dir, &arg2->pos, &v);
    func_80019740(&cam->v54, &dir, &up);
    func_800191F8(&dir, &up, (arg1->a - 90.0f) * 3.1415927f / 180.0f);
    arg2->at.x = arg2->pos.x - dir.x;
    arg2->at.y = arg2->pos.y - dir.y;
    arg2->at.z = arg2->pos.z - dir.z;
}
