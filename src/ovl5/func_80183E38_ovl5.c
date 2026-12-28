#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];
extern u8 D_8012E7C0[];
void func_800AA154(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_8011DC04(s32 arg0);
void func_8011DC30(s32 arg0);
void func_80122F08(s32 arg0);

extern s32 D_80190358;
extern s32 D_801929B4;
extern f32 D_801977AC;

#define F(type, off) (*(type *)(D_8012E7C0 + (off)))

void func_80183E38_ovl5(s32 arg0) {

    F(f32, 0x7C) = 0.0f;
    F(s32, 0x30) = F(s32, 0x3C) = 0;
    F(f32, 0x80) = F(f32, 0x7C);
    func_8011CF58();
    F(s32, 0xA0) = F(s32, 0x90);
    D_800DDFD0[*D_8004A7C4] = 0x35;
    D_800E0490[*D_8004A7C4] = &D_801929B4;
    F(s32 *, 0x15C) = &D_80190358;
    func_80122F08(0x20018);
    F(u32, 0x154) = 1;
    if (D_800E8920[*D_8004A7C4] == 1) {
        D_800E6690[*D_8004A7C4] = 0.0f;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = D_801977AC;
        F(s32, 0x34) |= 0x4000;
    }
    func_8011DC04(0x13B);
    func_8011DC30(0x13C);
    F(f32, 0x78) = -D_800E6A10[*D_8004A7C4];
    func_800AA154(0x201D3);
    func_800AA154(0x201D4);
    F(f32, 0x78) = D_800E6A10[*D_8004A7C4];
    func_800AA154(0x201D5);
    F(s32, 0xA0) = 0;
    F(s8, 7) = 0;
    F(s32, 0x30)++;
    func_800AFA14();
}
