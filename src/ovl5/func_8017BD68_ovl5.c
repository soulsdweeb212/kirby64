#include "common.h"

typedef struct {
    u8 pad0[7];
    s8 unk7;
    u8 pad8[0x17 - 8];
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x3C - 0x34];
    s32 unk3C;
    u8 pad40[0x90 - 0x40];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern s32 D_800DFA10[];
extern s32 D_800E9720[];
extern S_8012E7C0 D_8012E7C0;
void func_8000B6BC(s32);
s32 func_800AF230(void);
void func_800AFA14(void);
void func_800AFA54(s32 arg0);
void func_8011CF58(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
s32 func_801632B8_ovl5(s32);

void func_8017BD68_ovl5(s32 arg0) {
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unk3C = 0;
    D_8012E7C0.unk7 = 0;
    func_8011CF58();
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    D_800DDFD0[*D_8004A7C4] = 0x25;
    D_800E9720[*D_8004A7C4] = 0;
    func_80120A28();
    func_801632B8_ovl5(1);
    func_800AFA54(D_800DFA10[*D_8004A7C4]);
    func_801230E8(0x20019, 0x2001A, 0);
    for (;;) {
        if (D_8012E7C0.unk17 != 0) break;
        if (D_800E9720[*D_8004A7C4] >= 4) {
            if (!(D_800D6FE8 & 0x4000)) break;
            if (func_800AF230() != 0) break;
        }
        D_800E9720[*D_8004A7C4]++;
        func_8000B6BC(1);
    }
    D_8012E7C0.unk3C++;
    func_801230E8(0x2001B, 0x2001C, 1);
    D_8012E7C0.unkA0 = 0;
    D_8012E7C0.unk30++;
    func_800AFA14();
}
