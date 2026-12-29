#include "common.h"

void pad_80153C78(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

typedef struct { s32 a; s32 b; } Pair_8015A760;
typedef struct { Pair_8015A760 e[6]; } Tbl_8015A760;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x1C]; Vec3f pos; } PosObj;
typedef struct { u8 pad[0x10]; PosObj *p; } MidObj;
typedef struct { u8 pad[0x3C]; MidObj *m; } GObj;

extern s32 *D_8004A7C4;
extern s32 D_800D6B98;
extern GObj *D_800DE350[];
extern void *D_800DF150[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9FE0[];
extern Tbl_8015A760 D_8015A760;
extern s32 D_8015C698;
extern s32 D_8015C6A0;

void func_8000B6BC(s32);
void func_8000E324(GObj *);
f32 func_8001870C(f32, f32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A9864(s32, s32, s32);
void func_800A9F98(s32, f32);
void func_800AF408(void);
void func_8015427C(s32);

#define POS (D_800DE350[*D_8004A7C4]->m->p->pos)

void func_80153C78(void) {
    Tbl_8015A760 tbl;
    Vec3f target;
    Vec3f cur;
    s32 unused[2];
    f32 angle;
    f32 dx;

    tbl = D_8015A760;
    D_8015C6A0 = *D_8004A7C4;
    D_800E98E0[*D_8004A7C4] = 0;
    D_800DF150[*D_8004A7C4] = func_8015427C;
    func_800A9864(tbl.e[D_800D6B98].a, 99999, 0x10);
    func_800A9F98(tbl.e[D_800D6B98].b, D_800E9FE0[D_8015C698]);
    if (D_800E9FE0[D_8015C698] == 0) {
        func_8000E324(D_800DE350[*D_8004A7C4]);
    }
    func_800AF408();
    while (1) {
        if (D_800E98E0[*D_8004A7C4] != 0) {
            D_800E9AA0[D_8015C698] = 1;
            target = POS;
            func_800A9F98(tbl.e[D_800D6B98].b, D_800E9FE0[D_8015C698]);
            if (D_800E9FE0[D_8015C698] == 0) {
                func_8000E324(D_800DE350[*D_8004A7C4]);
            }
            cur = POS;
            func_800AF408();
            POS = target;
            angle = func_8001870C((cur.z < target.z) ? -(cur.z - target.z) : (cur.z - target.z),
                                  (cur.x < target.x) ? -(cur.x - target.x) : (cur.x - target.x));
            if (target.x < cur.x) {
                dx = func_80035810(angle) * 50.0f;
            } else {
                dx = -(func_80035810(angle) * 50.0f);
            }
            if (target.z < cur.z) {
                angle = func_8002D6E0(angle) * 50.0f;
            } else {
                angle = -(func_8002D6E0(angle) * 50.0f);
            }
            while (1) {
                if (cur.x != POS.x) {
                    POS.x += dx;
                    if (dx > 0.0f) {
                        if (cur.x < POS.x) {
                            POS.x = cur.x;
                        }
                    } else {
                        if (POS.x < cur.x) {
                            POS.x = cur.x;
                        }
                    }
                }
                if (cur.z != POS.z) {
                    POS.z += angle;
                    if (angle > 0.0f) {
                        if (cur.z < POS.z) {
                            POS.z = cur.z;
                        }
                    } else {
                        if (POS.z < cur.z) {
                            POS.z = cur.z;
                        }
                    }
                }
                if (cur.x == POS.x && cur.z == POS.z) {
                    D_800E98E0[*D_8004A7C4] = 0;
                    break;
                }
                D_800E9AA0[D_8015C698] = 1;
                func_8000B6BC(1);
            }
        } else {
            func_8000B6BC(1);
        }
    }
}
