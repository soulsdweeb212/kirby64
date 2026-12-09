#include "common.h"

typedef struct {
    char p0[0x30];
    s32 u30;
    char p1[8];
    s32 u3C;
    char p2[4];
    s32 u44;
    char p3[0x9C];
    s32 uE4;
} S7C0;
typedef struct {
    char p[0x64];
    s32 u64;
} Ent;
extern s32 *D_8004A7C4;
extern f32 D_800E3210[];
extern s32 D_800E8220[];
extern s32 D_800E8920[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern Ent *D_800DFBD0[];
extern S7C0 D_8012E7C0;
extern char D_8012E948[];
extern char D_80192514[];
extern s32 D_801965F4[];
extern s32 D_801966D0[];
extern f32 D_8022F9F0;
void func_80153984(void);
s32 func_80121828(f32, f32, f32, f32);
void func_800A7678(s32);
void func_80122F6C(s32, s32);
void func_8016854C(char *, s32, f32);
void func_800B2340(f32 *, s32, s32);
void func_80155DF0(char *, s32, f32 *, void *, s32);
void func_80155F0C(void);

void func_8022C1A4(s32 arg0) {
    s32 sp3C;
    f32 v[3];
    f32 *p;

    p = &D_8022F9F0;
    func_80153984();
    if (func_80121828(*p, 16.0f, *p, 16.0f) != 0) {
        func_800A7678(0x4C);
    } else if (D_8012E7C0.uE4 != 0) {
        D_800E3210[*D_8004A7C4] = 0.0f;
    }
    if (D_8012E7C0.u30 != 0) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            func_80122F6C(6, 6);
        } else {
            func_80122F6C(0, 1);
        }
        return;
    }
    func_8016854C(D_80192514, D_800DFBD0[*D_8004A7C4]->u64, 1.0f);
    if (D_8012E7C0.u44 != 0 && D_800E8220[*D_8004A7C4] == 0 && D_8012E7C0.u3C != -1) {
        if (D_8012E7C0.u44 == 1) {
            sp3C = D_801965F4[D_8012E7C0.u3C];
        } else {
            sp3C = D_801966D0[D_8012E7C0.u3C];
        }
        if (sp3C != 0) {
            func_800B2340(v, D_800DFBD0[*D_8004A7C4]->u64, 0xFFFF);
            D_800EA6E0[*D_8004A7C4] = v[0];
            D_800EA8A0[*D_8004A7C4] = v[1];
            D_800EAA60[*D_8004A7C4] = v[2];
            func_80155DF0(D_8012E948, sp3C, v, func_80155F0C, *D_8004A7C4);
        }
    }
}
