#include "common.h"

typedef struct { char p[0x54]; u8 f54; } O;
typedef struct { char p[8]; O *f8; } P;
typedef struct { f32 a; u8 b; } R;
typedef struct { f32 x, y, z; } V;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern P *D_800DFBD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern f32 D_800E33D0[];
extern f32 D_800E3590[];
extern f32 D_800E3750[];
extern f32 D_800E3910[];
extern f32 D_800E3AD0[];
extern f32 D_800E3C90[];
extern f32 D_800E3E50[];
extern f32 D_800E6A10[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA8A0[];
extern f32 D_801F4B3C;
extern void func_8000B6BC(s32);
extern void func_800A9EA4(s32);
extern void func_800AA864(s32, s32);
extern void func_800AFA14(void);
extern void func_801E5B08(V *, u8, f32);
extern void func_801E63E4(R *);

void func_801E7990(s32 arg0) {
    O *o;
    R r;
    u8 save;
    V vec;
    s32 pad[4];

    o = D_800DFBD0[*D_8004A7C4]->f8;
    D_800E9C60[*D_8004A7C4] = 0;
    D_800E9E20[*D_8004A7C4] = 0;
    D_800DDFD0[*D_8004A7C4] = 1;
    D_800E6A10[*D_8004A7C4] = -1.0f;
    D_800E9FE0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    func_800A9EA4(0x103AC);
    func_800AA864(0x103AB, 2);
    func_800A9EA4(0x103B2);
    func_800AA864(0x103B1, 1);
    o->f54 = 2;
    func_800A9EA4(0x103A8);
    func_800A9EA4(0x103A7);
    func_801E63E4(&r);
    D_800EA8A0[*D_8004A7C4] = r.a;
    vec.x = D_800EA8A0[*D_8004A7C4];
    vec.y = -20.0f;
    vec.z = 0.0f;
    save = r.b + 20;
    func_801E5B08(&vec, save, -0.2f);
    func_8000B6BC(4);
    o->f54 = 0;
    save -= 4;
    func_8000B6BC(save);
    D_800E3910[*D_8004A7C4] = 0.0f;
    D_800E3050[*D_8004A7C4] = D_800E3210[*D_8004A7C4] = D_800E33D0[*D_8004A7C4] = D_800E3590[*D_8004A7C4] = D_800E3750[*D_8004A7C4] = D_800E3910[*D_8004A7C4];
    D_800E3E50[*D_8004A7C4] = D_801F4B3C;
    D_800E3AD0[*D_8004A7C4] = D_800E3C90[*D_8004A7C4] = D_800E3E50[*D_8004A7C4];
    D_800E9E20[*D_8004A7C4] = 1;
    func_800AFA14();
}
