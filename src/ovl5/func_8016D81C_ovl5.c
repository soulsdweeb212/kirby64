#include "common.h"

typedef struct {
    u8 b[8];
} Bytes8;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern s32 D_800E8AE0[];
extern s32 D_800E9720[];
extern u8 D_8012E7C0[];
extern Bytes8 D_80196C54;

void func_800AECC0(f32);
void func_800AED20(f32);
void func_8011ED68(void);
s32 func_801210FC(void);
void func_801219C8(void);
void func_80122F6C(s32, s32);
s32 func_80151E94_ovl5(u8 *);
s32 func_80153984_ovl5(void);

void func_8016D81C_ovl5(void *arg0) {
    Bytes8 sp20;
    s32 *temp_v0;



    sp20 = D_80196C54;
    func_80153984_ovl5();
    if (D_800E8AE0[*D_8004A7C4] & 6) {
        func_800AECC0(2.0f);
        func_800AED20(2.0f);
    } else {
        func_800AECC0(3.0f);
        func_800AED20(3.0f);
    }
    if (func_80151E94_ovl5(sp20.b) == 0) {
        func_801219C8();
        if (!((*(s32 *)((u8 *)(D_8012E7C0) + 0x34)) & 1)) {
            if (func_801210FC() == 0) {
                if (!(D_800D6FE8 & 0x300)) {
                    temp_v0 = &D_800E9720[*D_8004A7C4];
                    if (*temp_v0 < 10) {
                        (*temp_v0)++;
                    }
                }
            } else if (D_800D6FE8 & 0x300) {
                temp_v0 = &D_800E9720[*D_8004A7C4];
                if ((*temp_v0 > 0) && (*temp_v0 < 7)) {
                    (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)) = (*(f32 *)((u8 *)(arg0) + 0x40)) * 0.5f;
                    if ((*(f32 *)((u8 *)(D_8012E7C0) + 0x38)) >= 25.0f) {
                        (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)) -= 25.0f;
                    }
                    func_80122F6C(2, 4);
                } else {
                    *temp_v0 = 0;
                }
            }
        } else {
            (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 0;
            D_800E9720[*D_8004A7C4] = 0;
        }
    }
    func_8011ED68();
}
