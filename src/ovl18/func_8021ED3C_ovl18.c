#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
} S18;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 pad5[3];
    S18 *unk8;
    u8 unkC;
    u8 padD[3];
    f32 unk10;
    f32 unk14;
    u8 pad18[4];
} S1C;

typedef struct {
    s32 w[11];
} S2C;

extern s32 *D_8004A7C4;
extern s32 D_800BE508;
extern s32 D_800D6E14;
extern s32 D_800D6E18;
extern s32 D_800D6E1C;
extern u8 D_800D6E20[];
extern s32 D_800D6E98;
extern u32 D_800DD8D0[];
extern s32 D_800DEC10[];
extern void *D_800DEF90[];
extern f32 D_800E25D0[];
extern f32 D_800E2790[];
extern f32 D_800E2950[];
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern u8 D_800E76C0[];
extern u16 D_800E77A0[];
extern u8 D_800E7880[];
extern s32 D_800E98E0[];
extern S2C *func_801290DC[];
extern S1C D_80229594[];
extern s32 D_8022BC90;
extern u32 D_8022BC94;
extern s32 D_8022BC98;
extern S2C D_8022BCA0;
extern u8 D_8022BCD0[];
extern u8 D_8022BCD8[][4];
extern u8 D_8022BCF8[][4];

void func_8000B6BC(s32);
void func_800A7678(s32);
s32 func_800AEA64(s32, s32, s32);
void func_800AF9B8(u16 a, u8 b);
void func_800AFA14(void);
void func_800B1434(void);
void func_800B1F68(s32, void *);
void func_800B491C(s32 arg0);
void func_800BC1FC(s32);
s32 func_800F9020(f32 *arg0, s32 arg1, f32 arg2);
s32 func_800F9974(s32 *, f32 *, f32);
s32 func_800FCD14(s32 a0, u8 a1, f32 a2, u8 a3, u8 a4, u8 a5, u8 a6, u8 a7, s16 a8, s32 a9, s32 a10, s32 a11);
s32 func_800FD754(s32 arg0, f32 arg1, f32 arg2, f32 arg3);
s32 func_8021F304_ovl18(void);
s32 func_8021F35C_ovl18(void);

void func_8021ED3C_ovl18(s32 arg0) {
    S1C *p;
    S18 *s;
    u32 i;
    u32 j;
    s32 v;
    s32 spA8;
    u32 cnt;
    f32 spA0;
    S1C *q;
    s32 pad;
    Vec3f sp8C;
    Vec3f sp80;
    Vec3f sp74;

    D_8022BC90 = D_800E77A0[*D_8004A7C4];
    D_8022BC94 = D_80229594[D_8022BC90].unk0;
    D_8022BC98 = D_800E76C0[*D_8004A7C4];
    D_8022BCA0 = func_801290DC[1][D_8022BC98];
    func_800B1F68(D_800DEC10[*D_8004A7C4], func_800B1434);
    D_800DEF90[*D_8004A7C4] = func_800B491C;
    func_800AF9B8(0x24, 0x10);
    D_800DD8D0[*D_8004A7C4] |= 0x40;
    for (i = 0; i < 8; i++) {
        D_8022BCD0[i] = 0;
        for (j = 0; j < 4; j++) {
            D_8022BCD8[i][j] = D_8022BCF8[i][j] = 0;
        }
    }
    if (D_800D6E20[D_800BE508] != 0) {
        func_8000B6BC(0x2D);
        q = &D_80229594[D_8022BC90];
        D_800D6E14 = q->unk2;
        D_800D6E18 = q->unk3;
        D_800D6E1C = q->unk4;
        func_800AFA14();
    }
    s = D_80229594[D_8022BC90].unk8;
    for (i = 0; i < D_8022BC94; i++, s++) {
        v = func_800AEA64(0x21, 0x3C, 0x49);
        D_800E7880[v] = 1;
        D_800E98E0[v] = i;
        D_800E5F90[v] = D_800E5F90[*D_8004A7C4];
        D_800E6BD0[v] = D_800E6BD0[*D_8004A7C4];
        func_800F9974(&D_800E5F90[v], &D_800E6BD0[v], s->unk8);
        D_800E25D0[v] = D_800E25D0[*D_8004A7C4] + s->unkC;
        D_800E2790[v] = D_800E2790[*D_8004A7C4] + s->unk10;
        D_800E2950[v] = D_800E2950[*D_8004A7C4] + s->unk14;
    }
    func_800BC1FC(D_80229594[D_8022BC90].unk1);
    while (1) {
        for (i = 0, cnt = 0; i < D_8022BC94; i++) {
            if (D_8022BCD0[i] != 0) {
                cnt++;
            }
        }
        if (cnt == D_8022BC94) {
            break;
        }
        func_8000B6BC(1);
    }
    p = &D_80229594[D_8022BC90];
    D_800D6E14 = p->unk2;
    D_800D6E18 = p->unk3;
    D_800D6E1C = p->unk4;
    if (p->unkC != 0 && func_8021F304_ovl18() && func_8021F35C_ovl18()) {
        spA8 = D_800E5F90[*D_8004A7C4];
        spA0 = D_800E6BD0[*D_8004A7C4];
        func_800F9974(&spA8, &spA0, p->unk10);
        func_800F9020(&sp8C.x, spA8, spA0);
        sp8C.y = D_800E2790[*D_8004A7C4] + p->unk14;
        func_800FD754(0, sp8C.x, sp8C.y, sp8C.z);
        func_8000B6BC(0xA);
        sp80.x = sp80.y = sp80.z = 0.0f;
        sp74.x = sp74.y = sp74.z = 1.0f;
        func_800FCD14(0xFF, spA8, spA0, 3, 7, 2, 0, 0, p->unkC, (s32)&sp8C, (s32)&sp80, (s32)&sp74);
        func_800A7678(0x226);
    }
    D_800D6E98 = 0;
    func_800AFA14();
}
