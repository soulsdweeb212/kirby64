#include "common.h"

typedef struct {
    u8 pad0[0xA];
    u8 unkA;
    u8 padB[0x16 - 0xB];
    u8 unk16;
    u8 unk17;
    u8 pad18[0x30 - 0x18];
    s32 unk30;
    u8 pad34[0x40 - 0x34];
    f32 unk40;
} Unk8012E7C0;

typedef struct {
    u8 pad[0x40];
    f32 unk40;
} Inner;

typedef struct {
    u8 pad[0x10];
    Inner *unk10;
} Outer;

extern s32 *D_8004A7C4;
extern u16 D_800D6FE8;
extern Outer *D_800DFBD0[];
extern s32 D_800E98E0[];
extern f32 D_800EA6E0[];
extern Unk8012E7C0 D_8012E7C0;
extern s32 D_8012E9C8;
extern s32 D_80191860;
extern s32 D_80194B28;
extern u8 D_80194C28;
extern f32 D_80197744;
extern f32 D_80197748;

void func_80111C4C(void *);
void func_8011CF58(void);
void func_8011D67C(void);
void func_80120CCC(f32 arg0, f32 arg1);
s32 func_801217B8(void);
s32 func_80153984_ovl5(void);
void func_8015449C_ovl5(void *arg0, s32 arg1);
s32 func_80152124_ovl5(void *, void *, u8, f32, f32, f32);
void *func_80168408_ovl5(void *, s32, f32);

void func_80181CFC_ovl5(s32 arg0) {
    s32 flag;
    f32 f;
    void *ret;

    func_80153984_ovl5();
    func_8011CF58();
    func_801217B8();
    if (D_8012E7C0.unk30 != 0) {
        func_8011D67C();
    } else {
        flag = 0;
        if (D_800E98E0[*D_8004A7C4] == 0) {
            if (D_8012E7C0.unk17 != 0) {
                flag = 1;
            } else if (D_8012E7C0.unk16 == 0) {
                if (!(D_800D6FE8 & 0x4000)) {
                    flag = 1;
                } else if (D_8012E7C0.unkA == 4) {
                    flag = 1;
                }
            } else if (!(D_800D6FE8 & 0x4000)) {
                D_8012E7C0.unkA = 4;
            }
            f = D_800DFBD0[*D_8004A7C4]->unk10->unk40;
            func_80152124_ovl5(&D_80194B28, &D_8012E9C8, D_80194C28, f, 35.0f, 0.0f);
            ret = func_80168408_ovl5(&D_80191860, 0, f);
            if (flag != 0) {
                D_800E98E0[*D_8004A7C4] = 1;
                D_8012E7C0.unk40 = f;
                D_800EA6E0[*D_8004A7C4] = f / 8;
            }
        } else {
            func_80152124_ovl5(&D_80194B28, &D_8012E9C8, D_80194C28, D_8012E7C0.unk40, 35.0f, 0.0f);
            ret = func_80168408_ovl5(&D_80191860, 0, D_8012E7C0.unk40);
            D_8012E7C0.unk40 -= D_800EA6E0[*D_8004A7C4];
        }
        func_8015449C_ovl5(&D_80194C28, 0);
        func_80111C4C(ret);
    }
    func_80120CCC(D_80197744, D_80197748);
}
