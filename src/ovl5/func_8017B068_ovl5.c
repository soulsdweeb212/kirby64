#include "common.h"

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800DDFD0[];
extern void *D_800DFBD0[];
extern f32 D_800E6A10[];
extern s32 D_800E8AE0[];
extern f32 D_800EA6E0[];
extern f32 D_800EA8A0[];
extern f32 D_800EAA60[];
extern f32 D_800EAC20[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
s32 func_800A8234(s32, s32, s32);
void func_800AA018(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32);
void func_8011DC5C(void);
void func_8011E0E8(void);
void func_80120A28(void);
void func_80122F08(s32);

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_8017B068_ovl5(s32 arg0) {
    F(s32, 0x30) = F(s32, 0x44) = 0;
    F(s32, 0x48) = 1;
    F(s8, 7) = 0;
    func_8011CF58();
    F(s32, 0xA0) = F(s32, 0x90);
    D_800DDFD0[*D_8004A7C4] = 0x23;
    func_80120A28();
    D_800EAA60[*D_8004A7C4] = D_800E6A10[*D_8004A7C4];
    D_800EA8A0[*D_8004A7C4] = 0.0f;
    D_800EA6E0[*D_8004A7C4] = D_800EA8A0[*D_8004A7C4];
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        D_800EAC20[*D_8004A7C4] = 0.15707963705062866f;
    } else {
        D_800EAC20[*D_8004A7C4] = 0.3141592741012573f;
    }
    func_80122F08(0x2000D);
    F(s32, 0x154) = 2;
    F(s32, 0x4C) = func_800A8234(2, 1, 0x31);
    F(s32, 0x50) = func_800A8234(2, 1, 0x32);
    func_8011DC04(0xBC);
    func_800AA018(0x20192);
loop:
    if (F(u8, 0x17) == 0) {
        if (F(s32, 0x44) == 0) {
            if (!(D_800D6FE8 & 0x4000)) {
                F(s32, 0x44) = 1;
            }
        } else if (D_800E6A10[*D_8004A7C4] == D_800EAA60[*D_8004A7C4]) {
            if (D_800EA8A0[*D_8004A7C4] < D_800EAC20[*D_8004A7C4]) {
                goto end;
            }
        } else if ((D_800EA6E0[*D_8004A7C4] <= 3.1415927410125732f) && (3.1415927410125732f <= D_800EA8A0[*D_8004A7C4])) {
            goto end;
        }
        D_800EA8A0[*D_8004A7C4] = D_800EA6E0[*D_8004A7C4];
        D_800EA6E0[*D_8004A7C4] -= D_800EAC20[*D_8004A7C4];
        if (D_800EA6E0[*D_8004A7C4] < 0.0f) {
            D_800EA6E0[*D_8004A7C4] += 6.2831854820251465f;
        }
        *(f32 *)((u8 *)((void **)D_800DFBD0[*D_8004A7C4])[1] + 0x34) = D_800EA6E0[*D_8004A7C4];
        func_8000B6BC(1);
        goto loop;
    }
end:
    func_8011E0E8();
    func_8011DC5C();
    F(s32, 0xA0) = 0;
    F(s32, 0x30)++;
    func_800AFA14();
}
