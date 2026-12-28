#include "common.h"

typedef struct {
    u8 pad0[7];
    u8 unk7;
    u8 pad8[2];
    u8 unkA;
    u8 padB[0x16 - 0xB];
    u8 unk16;
    u8 pad17[0x30 - 0x17];
    s32 unk30;
    u8 pad34[0x78 - 0x34];
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u8 pad84[0x90 - 0x84];
    s32 unk90;
    u8 pad94[0xA0 - 0x94];
    s32 unkA0;
    u8 padA4[0x154 - 0xA4];
    s32 unk154;
} Struct8012E7C0;

extern Struct8012E7C0 D_8012E7C0;
extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern s32 D_800E98E0[];
void func_8000B6BC(s32);
void func_800AA154(s32);
s32 func_800AF230(void);
void func_800AF314(void);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(void *arg0);
void func_8011DC30(void *arg0);
void func_8011DC5C(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

void func_80181AF0_ovl5(s32 arg0) {
    s32 idx;

    D_8012E7C0.unk80 = D_8012E7C0.unk7C = 0.0f;
    D_8012E7C0.unk30 = 0;
    D_8012E7C0.unk7 = 0;
    D_800E98E0[*D_8004A7C4] = 0;
    D_8012E7C0.unkA = 0;
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        D_8012E7C0.unk16 = 0x20;
    } else {
        D_8012E7C0.unk16 = 0x10;
    }
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 0x31;
    func_80120A28();
    D_8012E7C0.unk78 = -D_800E6A10[*D_8004A7C4];
    func_8011DC04((void *)0xC8);
    func_8011DC30((void *)0xC9);
    D_8012E7C0.unkA0 = D_8012E7C0.unk90;
    func_80122F08(0x20015);
    D_8012E7C0.unk154 = 2;
    func_801230E8(0x201C0, 0x201C1, 0);
    while (func_800AF230() == 0) {
        idx = *D_8004A7C4 * 4;
        if (*(s32 *)((u8 *)D_800E98E0 + idx) != 0) {
            goto done;
        }
        func_8000B6BC(1);
    }
    func_801230E8(0x201C2, 0x201C3, 0);
    while (idx = *D_8004A7C4 * 4, *(s32 *)((u8 *)D_800E98E0 + idx) == 0) {
        func_8000B6BC(1);
    }
done:
    D_8012E7C0.unk78 = *(f32 *)((u8 *)D_800E6A10 + idx);
    func_800AF314();
    func_8011DC5C();
    func_800AA154(0x201C4);
    D_8012E7C0.unkA0 = 0;
    D_8012E7C0.unk30++;
    func_800AFA14();
}
