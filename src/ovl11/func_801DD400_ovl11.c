#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} S_800D7098;

extern s32 *D_8004A7C4;
extern S_800D7098 D_800D7098;
extern s32 D_800DDC50[];
extern s32 D_800DE510[];
extern s32 D_800E9560[];
extern s32 D_800E9AA0[];
void func_800B1EC8(s32, void *);
void func_801DCFE4_ovl11(s32 arg0);
void func_801DCCC4_ovl11(void);
void func_801DCD70_ovl11(void);
void func_801DCDFC_ovl11(void);

void func_801DD400_ovl11(s32 arg0) {
    s32 *p;
    s32 sum;
    s32 *idx;

    idx = D_8004A7C4;
    p = &D_800E9560[*idx];
    sum = D_800DDC50[*idx] + *p;
    if (D_800D7098.unk8 == 1 || D_800D7098.unk10 == 0) {
        (*p)++;
        D_800DDC50[*idx] = sum;
        func_800B1EC8(D_800DE510[*idx], func_801DCFE4_ovl11);
        return;
    }
    if (D_800D7098.unk10 == 0) {
        func_801DCDFC_ovl11();
    }
    if (D_800D7098.unkC == 1 && D_800E9AA0[*D_8004A7C4] == 1) {
        func_801DCCC4_ovl11();
        func_801DCD70_ovl11();
    }
}
