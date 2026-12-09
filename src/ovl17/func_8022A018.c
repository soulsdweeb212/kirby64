#include "common.h"

typedef struct {
    u8 pad0[6];
    u8 unk6;
    u8 pad7[0x30 - 7];
    s32 unk30;
    u8 pad34[0xCC - 0x34];
    f32 unkCC;
    s16 unkD0;
    u16 unkD2;
    u8 padD4[0x15C - 0xD4];
    void *unk15C;
} S_8012E7C0;
typedef struct { u8 pad[0x54]; u8 unk54; } S54;
typedef struct { u8 pad[0x5C]; S54 *unk5C; } S5C;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800DFA10[];
extern S5C *D_800DFBD0[];
extern f32 D_800E3210[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E8920[];
extern S_8012E7C0 D_8012E7C0;
extern u8 D_801923DC[];
extern f32 D_8022F990;
void func_8000B6BC(s32);
void func_800A7678(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_800AFA54(void *);
void func_801230E8(s32, s32, s32);

void func_8022A018(s32 arg0) {
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unkD0 = D_8012E7C0.unkD2 = 0;
    D_800DDFD0[*D_8004A7C4] = 3;
    D_8012E7C0.unk15C = D_801923DC;
    D_800E8920[*D_8004A7C4] = 0;
    D_8012E7C0.unkCC = 8.0f;
    func_800A7678(0xF8);
    D_800E3210[*D_8004A7C4] = 17.0f;
    D_800E3750[*D_8004A7C4] = D_8022F990;
    D_800E3C90[*D_8004A7C4] = 17.0f;
    D_800E83E0[*D_8004A7C4] = 0;
    if (D_8012E7C0.unk6 == 11) {
        func_800AA78C(0x20380, 0x20069, 3.0f);
    } else {
        func_800AFA54(D_800DFA10[*D_8004A7C4]);
        D_800DFBD0[*D_8004A7C4]->unk5C->unk54 = 2;
    }
    func_801230E8(0x20380, 0x20381, 0);
    while (D_8012E7C0.unkCC < D_800E3210[*D_8004A7C4]) {
        func_8000B6BC(1);
    }
    D_8012E7C0.unkD2++;
    func_801230E8(0x20382, 0x20383, 1);
    D_8012E7C0.unk30++;
    func_800AFA14();
}
