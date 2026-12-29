#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x40]; u8 unk40; u8 pad41[0x4B]; void *unk8C; } Ent;

extern s32 *D_8004A7C4;
extern struct { u8 pad[0x10]; s32 unk10; u8 pad14[0x20]; s32 unk34; } D_800D7098;
#define D_800D70A8 D_800D7098.unk10
#define D_800D70CC D_800D7098.unk34
extern s32 D_800DE510[];
extern s32 *D_800DFBD0[];
extern s32 D_800E0D50[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern f32 D_800E2B10[];
extern f32 D_800E2CD0[];
extern f32 D_800E3050[];
extern f32 D_800E3210[];
extern s32 D_800E8E60[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern s32 D_800E9C60[];
extern s32 D_800E9E20[];
extern s32 D_800E9FE0[];
extern f32 D_800EA6E0[];
extern s32 D_801EFDE0[];

extern f32 D_801F0114;

f32 func_8001870C(f32, f32);
void func_80018CA0(Vec3f *);
Vec3f *func_800195D8(Vec3f *, Vec3f *);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A4794(Vec3f *, s32);
s32 func_800A7F74(s32, s32, s32, f32, f32, f32);
void func_800B1EC8(s32, void *);
s32 func_801A03B4(void);
s32 func_801ACC34(s32, s32);
void func_801EF1A4_ovl15(s32);
f32 sqrtf(f32);
void func_801A3E80(s32);
extern u8 func_801DA498_ovl8[];

void func_801EE970_ovl15(s32 arg0) {
    Ent *e;
    Vec3f pos;
    f32 dx;
    f32 dy;
    s32 n;
    s32 pad;
    Vec3f d;
    Vec3f v;

    e = D_800E1B50[*D_8004A7C4];
    if (D_800D70A8 != 0) {
        if (D_800E9E20[*D_8004A7C4] != 0) {
            func_800A4794(&pos, D_800DFBD0[D_800E0D50[*D_8004A7C4]][D_801EFDE0[D_800E98E0[*D_8004A7C4]]]);
            D_800E25D0[*D_8004A7C4] = pos.x;
            D_800E2790[*D_8004A7C4] = pos.y;
            D_800E2950[*D_8004A7C4] = pos.z;
        }
        func_801EF1A4_ovl15(0xF);
        D_800E1B50[*D_8004A7C4]->unk8C = (D_800E9AA0[*D_8004A7C4] == 1) ? func_801DA498_ovl8 + 0x7C : func_801DA498_ovl8 + 0x58;
        func_801A03B4();
        if (D_800E9FE0[*D_8004A7C4] == 0) {
            dx = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
            dy = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
            if (sqrtf(dx * dx + dy * dy) < 52.0f) {
                if (D_800E9AA0[D_800D70CC] == 0) {
                    n = func_801ACC34(0x36, 3);
                    if (n != 0) {
                        D_800E8E60[n] = 1;
                        D_800E0D50[n] = D_800D70CC;
                        D_800E9AA0[D_800D70CC] = 1;
                        D_800E9C60[D_800D70CC] = n;
                    }
                }
                d.x = D_800E25D0[*D_8004A7C4] - D_800E25D0[D_800D70CC];
                d.y = D_800E2790[*D_8004A7C4] - D_800E2790[D_800D70CC];
                d.z = 0.0f;
                func_80018CA0(&d);
                v.x = D_800E25D0[*D_8004A7C4] - D_800E2B10[*D_8004A7C4];
                v.y = D_800E2790[*D_8004A7C4] - D_800E2CD0[*D_8004A7C4];
                v.z = 0.0f;
                func_80018CA0(&v);
                func_800195D8(&v, &d);
                D_800EA6E0[*D_8004A7C4] = func_8001870C(-v.x, v.y);
                while (6.2831855f < D_800EA6E0[*D_8004A7C4]) {
                    D_800EA6E0[*D_8004A7C4] -= 6.2831855f;
                }
                while (D_800EA6E0[*D_8004A7C4] < D_801F0114) {
                    D_800EA6E0[*D_8004A7C4] += 6.2831855f;
                }
                D_800E3050[*D_8004A7C4] = func_8002D6E0(D_800EA6E0[*D_8004A7C4]) * -4.0f;
                D_800E3210[*D_8004A7C4] = func_80035810(D_800EA6E0[*D_8004A7C4]) * 4.0f;
                D_800E9FE0[*D_8004A7C4] = 0xA;
            }
        } else if (D_800E9FE0[*D_8004A7C4] > 0) {
            D_800E9FE0[*D_8004A7C4]--;
        }
    } else {
        if (D_800E9C60[*D_8004A7C4] != 0) {
            func_800A7F74(6, 2, 0x17, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        }
        func_800A7F74(6, 2, 0x15, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        func_800A7F74(6, 2, 0x16, D_800E25D0[*D_8004A7C4], D_800E2790[*D_8004A7C4], D_800E2950[*D_8004A7C4]);
        e->unk40 = 1;
        func_800B1EC8(D_800DE510[*D_8004A7C4], func_801A3E80);
    }
}
