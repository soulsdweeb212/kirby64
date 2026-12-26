#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDFD0[];
extern f32 D_800E64D0[];
extern f32 D_800E6690[];
extern f32 D_800E6850[];
extern f32 D_800E6A10[];
extern u8 D_8012E7C0[];
void func_8000B6BC(s32);
void func_800AFA14(void);
void func_8011CF58(void);
void func_80122A80(void);
void func_8012307C(s32 arg0, s32 arg1, f32 arg2, s32 arg3);
void func_801230E8(s32, s32, u32);

void func_8016DA14_ovl5(s32 arg0) {
    f32 temp_fv0;
    f32 var_fv1;
    s32 flag;

    (*(u8 *)((u8 *)(D_8012E7C0) + 7)) = 1;
    func_8011CF58();
    D_800DDFD0[*D_8004A7C4] = 2;
    func_80122A80();
    while (1) {
        switch (*(u8 *)((u8 *)(D_8012E7C0) + 4)) {
        case 0:
            func_8012307C(0x2005D, 0x2005E, (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)), 0);
            break;
        case 1:
            func_8012307C(0x20175, 0x20176, (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)), 0);
            func_800AFA14();
        case 2:
            func_8012307C(0x200CD, 0x200CE, (*(f32 *)((u8 *)(D_8012E7C0) + 0x38)), 0);
            func_800AFA14();
            break;
        }
        if ((*(u8 *)((u8 *)(D_8012E7C0) + 4)) != 0 || (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) != 0) {
            break;
        }
        for (flag = (*(s32 *)((u8 *)(D_8012E7C0) + 0x34)) & 1; ; flag = (*(s32 *)((u8 *)(D_8012E7C0) + 0x34)) & 1) {
            if ((!flag && (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) == 0 &&
                 D_800E6A10[*D_8004A7C4] == 1.0f && ((*(s32 *)((u8 *)(D_8012E7C0) + 0xEC)) & 1)) ||
                (D_800E6A10[*D_8004A7C4] == -1.0f && ((*(s32 *)((u8 *)(D_8012E7C0) + 0xF0)) & 8))) {
                temp_fv0 = D_800E64D0[*D_8004A7C4];
                var_fv1 = (temp_fv0 < 0.0f) ? -temp_fv0 : temp_fv0;
                if (var_fv1 > 2.0f) {
                    break;
                }
                (*(s32 *)((u8 *)(D_8012E7C0) + 0x44)) = 1;
            }
            func_8000B6BC(1);
        }
        (*(s32 *)((u8 *)(D_8012E7C0) + 0x44))++;
        D_800E6690[*D_8004A7C4] = 0;
        D_800E64D0[*D_8004A7C4] = D_800E6690[*D_8004A7C4];
        D_800E6850[*D_8004A7C4] = 65535.0f;
        switch (*(u8 *)((u8 *)(D_8012E7C0) + 4)) {
        case 0:
            func_801230E8(0x200FF, 0x20100, 1);
            break;
        case 1:
            break;
        case 2:
            break;
        }
    }
    func_800AFA14();
}
