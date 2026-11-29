#include "common.h"

typedef struct M { u8 pad[0x48]; s32 f48; f32 *p4C; } M;
extern M *func_800A19EC(s32, s32, s32);
extern void func_800B0F28(s32, s32, s32);
extern void func_800B2340(f32 *, s32, s32, s32);

void func_8018D538(s32 a0, s32 a1, s32 a2) {
    f32 v[3];
    s32 lo;
    M *m;
    if (a1 == 0xD) {
        lo = a2 & 0xFFFF;
        if (lo >= 0) {
            m = func_800A19EC((a2 >> 16) * 8, lo, a0);
            if (m != NULL) {
                if (m->p4C != NULL) {
                    func_800B2340(v, a0, 0xFFFF, a2);
                    m->p4C[1] = v[0];
                    m->p4C[2] = v[1];
                    m->p4C[3] = v[2];
                } else {
                    m->f48 = a0;
                }
            }
        }
    } else {
        func_800B0F28(a0, a1, a2);
    }
}

typedef struct Ent { s32 a; s8 b; } Ent;
extern Ent D_8015A6A8[];
extern u32 D_8015A7A8;
extern s32 D_8015A7AC;
extern s32 D_8015A7B0;
extern s32 D_8015A410;
extern void func_8002309C(s32 *, s32, s32);

void func_8018F28C(s32 a0, u8 a1) {
    u32 n;
    if (a0 != -1) {
        if (D_8015A7B0 != D_8015A7AC && D_8015A7B0 == D_8015A7A8) {
            func_8002309C(&D_8015A410, a1, a0);
            while (1) {}
        }
        D_8015A6A8[D_8015A7A8].a = a0;
        D_8015A6A8[D_8015A7A8].b = a1;
        n = D_8015A7A8 + 1;
        if (n >= 0x20) {
            D_8015A7A8 = 0;
        } else {
            D_8015A7A8 = n;
        }
    }
}

extern s32 func_800AA018(s32);
extern s32 D_8004A7C4;
extern s32 D_800DE350[];
typedef struct Cm { u8 pad[3]; u8 idx; s32 v; } Cm;
extern Cm *D_8015A560;

void func_8018F564(void) {
    s32 save = D_8004A7C4;
    D_8004A7C4 = D_800DE350[D_8015A560->idx];
    func_800AA018(D_8015A560->v);
    D_8004A7C4 = save;
}
