#include "common.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

void func_800009E8(void *, void *, void *, s32);
void func_80005350(s32);
void func_80033AE0(void *, void *, s32);
extern u8 D_800492B0[];
extern u8 D_800492C0[];
extern u16 D_800492D8;
extern u16 D_800492DA;
extern s32 D_800492DC;
extern u8 D_800492E0[];
extern u8 D_800492E8[];
extern u8 D_80049300[];
extern s32 D_80049308;
extern u8 D_80049310[];
extern u8 D_80049320[];
extern u8 D_80049338[];
extern u8 D_80049340[];
extern s32 D_8004A368[2];
extern s32 D_8004A370[2];
extern s32 D_8004A378[2];
extern s32 D_8004A380[2];
extern Pair D_8004A390[8];
extern s32 D_8004A440;
extern u16 D_8004A444;
extern u16 D_8004A446;

void func_800076D0(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_8004A378[i] = 0;
        D_8004A370[i] = 0;
        D_8004A368[i] = 0;
        D_8004A380[i] = 0;
    }
    D_8004A440 = 0;
    D_8004A444 = D_8004A446 = 0;
    for (i = 0; i < 8; i++) {
        D_8004A390[i].a = 0;
        D_8004A390[i].b = 0;
    }
    D_80049308 = 0;
    func_80005350(0);
    func_800009E8(D_80049300, D_800492C0, D_800492B0, 4);
    func_80033AE0(D_80049320, D_80049310, 3);
    func_80033AE0(D_80049340, D_80049338, 1);
    D_800492D8 = D_800492DA = 1;
    func_80033AE0(D_800492E8, D_800492E0, 1);
    D_800492DC = 2;
}
