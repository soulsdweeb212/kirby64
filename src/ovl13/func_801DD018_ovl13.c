#include "common.h"

typedef struct { u8 pad[0x10]; s32 unk10; } S88;
typedef struct { u8 pad[0x88]; S88 *unk88; u8 pad8c[0x98 - 0x8C]; void *unk98; } Ent;
extern s32 *D_8004A7C4;
extern f32 D_800D6B10;
extern s32 D_800DDFD0[];
extern Ent *D_800E1B50[];
extern f32 D_800E25D0[], D_800E2790[], D_800E64D0[], D_800E6690[], D_800E6A10[], D_800E7B20[];
extern s32 D_800E8920[], D_800E98E0[], D_800E9AA0[], D_800E9C60[], D_800E9E20[], D_800EA360[];
extern f32 D_800EA6E0[];
extern s32 D_801CB470[], D_801D9CCC[];
extern f32 D_801E30A0, D_801E30A4, D_801E30A8;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA018(s32);
void func_800AECC0(f32);
void func_800AED20(f32);
void func_800AF27C(void);
void func_800BC1FC(s32);
void func_800FB914(s32);
void func_801A2558(s32);
void func_801DF580_ovl13(f32);
void func_801DCB00_ovl13(s32);
void func_801DED24_ovl13(void);

void func_801DD018_ovl13(s32 arg0) {
    Ent *e;
    e = D_800E1B50[*D_8004A7C4];
    D_800DDFD0[*D_8004A7C4] = 0;
    e->unk98 = D_801CB470;
    func_801DF580_ovl13(0.0f);
    func_800AA018(0x10449);
    func_800AA018(0x1044A);
    func_800AECC0(0.0f);
    func_800AED20(0.0f);
    func_801DCB00_ovl13(0);
    func_800A7678(0x1CD);
    D_800E9E20[*D_8004A7C4] = 0;
    func_8000B6BC(0x14);
    func_800AECC0(D_800D6B10);
    func_800AED20(D_800D6B10);
    func_800A7678(0x190);
    func_8000B6BC(5);
    D_800E9AA0[*D_8004A7C4] = 4;
    func_8000B6BC(0x19);
    D_800E9AA0[*D_8004A7C4] = 2;
    D_800EA360[*D_8004A7C4] = (s32)D_801D9CCC;
    func_800AF27C();
    func_800AA018(0x10455);
    D_800E8920[*D_8004A7C4] = 0;
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E30A0;
    func_8000B6BC(10);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800EA6E0[*D_8004A7C4] = D_800E2790[*D_8004A7C4] + 20.0f;
    D_800E98E0[*D_8004A7C4] = 0;
    while (D_800E98E0[*D_8004A7C4] < 0x136) {
        D_800E64D0[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E30A4;
        if (D_800E98E0[*D_8004A7C4] == 5) {
            func_801DCB00_ovl13(1);
            func_800A7678(0x1CD);
        }
        if (D_800E98E0[*D_8004A7C4] == 0x37) {
            func_801DCB00_ovl13(2);
            func_800A7678(0x1CD);
        }
        if (D_800E98E0[*D_8004A7C4] == 0x69) {
            func_801DCB00_ovl13(3);
            func_800A7678(0x1CD);
        }
        if (D_800E98E0[*D_8004A7C4] == 10) {
            D_800E9C60[*D_8004A7C4] = 1;
        }
        if (D_800E25D0[*D_8004A7C4] > -160.0f && D_800E2790[*D_8004A7C4] < D_800EA6E0[*D_8004A7C4]) {
            D_800E2790[*D_8004A7C4] += 5.0f;
            func_800FB914(0);
        }
        func_8000B6BC(1);
        D_800E98E0[*D_8004A7C4]++;
    }
    D_800E6690[*D_8004A7C4] = D_800E6A10[*D_8004A7C4] * D_801E30A8;
    func_800BC1FC((s32)D_800E7B20[*D_8004A7C4]);
    func_8000B6BC(10);
    D_800E6690[*D_8004A7C4] = 0.0f;
    D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
    func_801A2558(e->unk88->unk10);
    D_800E9E20[*D_8004A7C4] = 1;
    func_8000B6BC(0x3C);
    D_800E9AA0[*D_8004A7C4] = 3;
    D_800EA360[*D_8004A7C4] = (s32)D_801D9CCC;
    func_800AF27C();
    func_801DED24_ovl13();
}
