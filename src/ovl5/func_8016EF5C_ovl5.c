#include "common.h"

typedef struct {
    u8 pad0[4];
    u8 unk4;
    u8 pad5;
    u8 unk6;
    u8 pad7[0x15C - 7];
    void *unk15C;
} Struct8012E7C0;

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern void *D_800E0490[];
extern f32 D_800E3750[];
extern f32 D_800E3C90[];
extern s32 D_800E83E0[];
extern s32 D_800E8AE0[];
extern s32 D_800E9560[];
extern s32 D_800E9720[];
extern Struct8012E7C0 D_8012E7C0;
extern s32 D_801926E8;
extern s32 D_80192704;
extern s32 D_80190358;
extern s32 D_801903E0;
s32 func_800AA888(u32 arg0);
void func_800AA78C(s32, s32, f32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80120A28(void);
void func_80122F08(s32 arg0);
void func_801230E8(s32, s32, s32);

void func_8016EF5C_ovl5(s32 arg0) {
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 5;
    D_800E0490[*D_8004A7C4] = (D_8012E7C0.unk4 == 1) ? &D_80192704 : &D_801926E8;
    D_8012E7C0.unk15C = (D_8012E7C0.unk4 == 1) ? &D_801903E0 : &D_80190358;
    D_800E83E0[*D_8004A7C4] = 0;
    D_800E9560[*D_8004A7C4] = 0;
    D_800E9720[*D_8004A7C4] = 0x17;
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        func_80120A28();
        D_800E3750[*D_8004A7C4] = -0.4f;
        D_800E3C90[*D_8004A7C4] = 1.0f;
    } else {
        D_800E3750[*D_8004A7C4] = -0.980665f;
        D_800E3C90[*D_8004A7C4] = 16.0f;
    }
    switch (D_8012E7C0.unk4) {
        case 0:
            if (func_800AA888(0x20007) == 0) {
                func_80122F08(0x20007);
            }
            if (D_8012E7C0.unk6 == 0x1B) {
                func_800AA78C(0x20089, 0x20007, 12.0f);
            }
            func_801230E8(0x20089, 0x2008A, 0);
            break;
        case 1:
            if (func_800AA888(0x20009) == 0) {
                func_80122F08(0x20009);
            }
            if (D_8012E7C0.unk6 == 0x1B) {
                func_800AA78C(0x20165, 0x20009, 12.0f);
            }
            func_801230E8(0x20165, 0x20166, 0);
            break;
        case 2:
            if (func_800AA888(0x20007) == 0) {
                func_80122F08(0x20007);
            }
            if (D_8012E7C0.unk6 == 0x1B) {
                func_800AA78C(0x200C1, 0x20007, 12.0f);
            }
            func_801230E8(0x200C1, 0x200C2, 0);
            break;
    }
    func_800AFA14();
}
