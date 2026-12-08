#include "common.h"

extern s32 D_8012D0C0;
extern s32 D_8012D580;
extern s32 D_8012D584;
extern s32 D_8012D588;
extern s32 D_8012D58C;
extern s32 D_8012D918;
extern s32 D_8012D924;

void func_801114E0(void);

typedef struct {
    s32 unk0;
    s32 pad4[3];
    s32 unk10;
} S8011145C_1;

typedef struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u8 unkC;
    u8 padD[0xB];
    s32 unk18;
} S8011145C_0;

extern s32 D_800E83E0[];

void func_8011145C(S8011145C_0 *arg0, S8011145C_1 *arg1) {
    s32 idx = arg1->unk0;
    s32 flags;
    if (!(arg1->unk10 & 0x80000000)) {
        flags = arg0->unk18;
        if (!(flags & 0x40000000) && !(arg0->unk4 & 6)) {
            if ((flags & (0x80000000 ^ 0)) || (flags & 0x78)) {
                D_800E83E0[idx] = 6;
            } else {
                D_800E83E0[idx] = (arg0->unkC << 16) + 2;
            }
        }
    }
}

