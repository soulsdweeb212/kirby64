#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 padB[0x30 - 0xB];
    s32 unk30;
    u8 pad34[0xA0 - 0x34];
    s32 unkA0;
    u8 padA4[0x15C - 0xA4];
    void *unk15C;
} S_8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800D6F10;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern s32 D_800E9720[];
extern s32 D_800E98E0[];
extern s32 D_800E9AA0[];
extern S_8012E7C0 D_8012E7C0;
extern s32 D_8012E7F0;
extern s32 D_80190448;

void func_8000B6BC(s32);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_801230E8(s32, s32, s32);
s32 func_801693C4_ovl5(s32);

void func_8016FD88_ovl5(s32 arg0) {
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unkA = 0;
    D_800E9720[*D_8004A7C4] = 5;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 8;
    func_80120A28();
    D_8012E7C0.unk15C = &D_80190448;
    D_800E98E0[*D_8004A7C4] = D_8012E7C0.unkA0;
    D_800E9AA0[*D_8004A7C4] = 0;
    if (D_8012E7C0.unkA0 != 0x12) {
        func_800AA78C(0x20105, 0x20007, 3.0f);
        func_801230E8(0x20105, 0x20106, 0);
        D_800D6F10 = 1;
        while (D_800D6FE8 & 0x400) {
            func_8000B6BC(1);
        }
        D_800D6F10 = 0;
        D_800E9AA0[*D_8004A7C4]++;
        func_801230E8(0x20107, 0x20108, 1);
    } else {
        func_801693C4_ovl5(9);
        func_801230E8(0x20109, 0x2010A, 1);
        func_801230E8(0x2010B, 0x2010C, 0);
        D_800D6F10 = 1;
        while (D_800D6FE8 & 0x400) {
            func_8000B6BC(1);
        }
        D_800D6F10 = 0;
        D_800E98E0[*D_8004A7C4] = 0;
        D_800E9AA0[*D_8004A7C4]++;
        func_801230E8(0x2010D, 0x2010E, 1);
    }
    D_8012E7C0.unk30++;
    func_800AFA14();
}
