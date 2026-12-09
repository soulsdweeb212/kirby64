#include "common.h"

typedef struct { u8 pad0[0x20]; f32 f20; u8 pad24[0x1C]; f32 f40; u8 pad44[4]; f32 f48; } Obj;
typedef struct { u8 pad[0x8C]; void *f8C; } Ent;
extern s32 *D_8004A7C4;
extern Obj **D_800DFBD0[];
extern Ent *D_800E1B50[];
extern s32 D_800E8920[];
extern s32 D_800E9AA0[];
extern s32 D_800EA360[];
extern u8 D_801D9828[];
extern u8 D_801D98B8[];
extern u8 D_801EF97C[][8];
extern s32 D_801EF93C[];
extern s32 D_801EF95C[];
extern f32 D_801F01B0[];
void func_800A7678(s32);
void func_801DC990_ovl15(Obj *, Obj *);
void func_801DB400_ovl15(void);
void func_801DC314_ovl15(s32, s32, s32);

void func_801E4350_ovl15(s32 arg0) {
    s32 idx;
    s32 i;
    Obj *s0;
    Obj *s1;
    f32 lim, mag;
    f32 t;
    f32 sx, sy;

    idx = D_800E9AA0[*D_8004A7C4];
    for (i = 0; i < 8; i++) {
        s0 = D_800DFBD0[*D_8004A7C4][D_801EF93C[D_801EF97C[idx][i]]];
        s1 = D_800DFBD0[*D_8004A7C4][D_801EF95C[D_801EF97C[idx][i]]];
        if (D_801F01B0[i] != -9999.0f) {
            lim = (s0->f20 < 0) ? -s0->f20 : s0->f20;
            mag = (D_801F01B0[i] < 0) ? -D_801F01B0[i] : D_801F01B0[i];
            if (lim > 260.0f) {
                lim = 260.0f;
            } else if (lim <= mag) {
                lim = mag;
            }
            if (mag < lim) {
                if (D_800EA360[*D_8004A7C4] == 0) {
                    func_800A7678(0x1AD);
                    D_800EA360[*D_8004A7C4] = 1;
                }
                t = lim / 260.0f;
                sy = t * 0.6f;
                if (sy > 0.6f) {
                    sy = 0.6f;
                }
                if (sy < 0.0f) {
                    sy = 0.0f;
                }
                sx = t * 0.8f;
                if (sx > 0.8f) {
                    sx = 0.8f;
                }
                if (sx < 0.0f) {
                    sx = 0.0f;
                }
                s0->f40 = s0->f48 = 1.0f - sx;
                s1->f40 = s1->f48 = 1.0f + sy;
                D_800E1B50[*D_8004A7C4]->f8C = D_801D98B8;
                func_801DC990_ovl15(s0, s1);
            } else {
                s0->f20 = -mag;
                s1->f40 = 1.0f;
                s1->f48 = 1.0f;
                s0->f40 = 1.0f;
                s0->f48 = 1.0f;
            }
        } else {
            s1->f48 = 1.0f;
            s1->f40 = 1.0f;
            s0->f40 = 1.0f;
            s0->f48 = 1.0f;
        }
    }
    D_800E8920[*D_8004A7C4] = 0;
    func_801DB400_ovl15();
    D_800E1B50[*D_8004A7C4]->f8C = D_801D9828;
    func_801DC314_ovl15(0, 0, 0);
}
