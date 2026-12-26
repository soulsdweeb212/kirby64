#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern u8 D_8012E7C0[];
extern s32 D_801926E8;
void func_800A7678(s32);
void func_800AA154(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
s32 func_801693C4_ovl5(s32);

extern s32 D_80190358;
extern s32 D_80196DA8[];
extern s32 D_8019883C;

#define F(type, off) (*(type *)((u8 *)(D_8012E7C0) + (off)))

void func_80184B24_ovl5(s32 arg0) {
    F(s32, 0x30) = 0;
    D_8019883C = 0;
    F(s8, 7) = 0;
    func_8011CF58();
    F(s32, 0xA0) = F(s32, 0x90);
    D_800DDFD0[*D_8004A7C4] = 0x37;
    D_800E0490[*D_8004A7C4] = &D_801926E8;
    F(s32 *, 0x15C) = &D_80190358;
    func_80120A28();
    func_80122F08(0x2001A);
    F(s32, 0x154) = 2;
    func_801693C4_ovl5(0xC);
    for (F(s32, 0x44) = 0; F(s32, 0x44) < 3; F(s32, 0x44)++) {
        func_800A7678(0xBB);
        func_800AA154(D_80196DA8[F(s32, 0x44)]);
        if (!(D_800D6FE8 & 0x4000)) {
            break;
        }
    }
    F(s32, 0x44) = -1;
    func_800AA154(0x201E2);
    F(s32, 0xA0) = 0;
    F(s32, 0x30)++;
    func_800AFA14();
}
