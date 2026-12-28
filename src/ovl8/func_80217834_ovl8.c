#include "common.h"

typedef struct S2 { u8 pad[0x38]; f32 unk38; } S2;
typedef struct S1b { u8 pad[0x10]; S2 *unk10; } S1b;
typedef struct S1 { u8 pad[0x3C]; S1b *unk3C; } S1;

extern s32 *D_8004A7C4;
extern S1 *D_800DE350[];
extern f32 D_800E6A10[];
extern s32 D_800E9FE0[];
extern f32 D_800EC660[];

void func_8000B6BC(s32);
f32 func_8002D6E0(f32);
f32 func_80035810(f32);
void func_800A7678(s32);
void func_800AA018(s32);
s32 func_800AF230(void);
s32 func_801ACCA0(s32, s32, f32, f32);
s32 func_80217EF0_ovl8(void);

void func_80217834_ovl8(s32 arg0) {
    s32 var_s0;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 zero;

    var_s0 = 0;
    zero = 0;
    D_800E9FE0[*D_8004A7C4] = 0;
    func_800AA018(0x10032);
    while (1) {
        if (D_800E9FE0[*D_8004A7C4] == 0x19) {
            switch (func_80217EF0_ovl8()) {
            case 1:
                temp_fv0 = D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38;
                if (zero == temp_fv0) {
                    var_s0 = func_801ACCA0(2, 0, 0.0f, 20.0f);
                } else {
                    temp_fs0 = func_8002D6E0(D_800E6A10[*D_8004A7C4] * temp_fv0);
                    var_s0 = func_801ACCA0(2, 0, -temp_fs0 * 20.0f, func_80035810(D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38) * 20.0f);
                }
                break;
            case 2:
                var_s0 = func_801ACCA0(2, 0, 0.0f, -20.0f);
                break;
            case 3:
            case 4:
                var_s0 = func_801ACCA0(2, 0, 20.0f, 0.0f);
                break;
            }
            if (var_s0 != 0) {
                D_800EC660[var_s0] = D_800DE350[*D_8004A7C4]->unk3C->unk10->unk38;
            }
            func_800A7678(0xA7);
        }
        if (func_800AF230() != 0) {
            break;
        }
        D_800E9FE0[*D_8004A7C4]++;
        func_8000B6BC(1);
    }
}
