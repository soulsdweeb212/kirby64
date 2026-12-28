#include "common.h"

extern s32 *D_8004A7C4;
extern f32 D_800EA6E0[];
extern f32 D_800EB320[];

extern f32 D_801CE410;
extern f32 D_801CE414;
extern f32 D_801CE418;
extern f32 D_801CE41C;
extern f32 D_801CE420;
extern f32 D_801CE424;
extern f32 D_801CE428;
extern f32 D_801CE42C;
extern f32 D_801CE430;
extern f32 D_801CE434;
extern f32 D_801CE438;
extern f32 D_801CE43C;
extern f32 D_801CE440;
extern f32 D_801CE444;
extern f32 D_801CE448;

typedef struct { u8 pad[0x30]; f32 unk30; } S30;
typedef struct { u8 pad[0x10]; S30 *unk10; } S10;
typedef struct { u8 pad[0x3C]; S10 *unk3C; } S3C;

void func_801B9E80(S3C *arg0) {
    f32 absdiff;

    if (D_800EA6E0[*D_8004A7C4] < D_800EB320[*D_8004A7C4]) {
        absdiff = -(D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]);
    } else {
        absdiff = D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4];
    }
    if (absdiff < D_801CE410) {
        if (D_801CE414 < (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE414;
        } else if (D_801CE418 < (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE418;
        } else if (D_801CE41C <= (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE41C;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) < D_801CE420) {
            D_800EA6E0[*D_8004A7C4] += D_801CE414;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) < D_801CE424) {
            D_800EA6E0[*D_8004A7C4] += D_801CE418;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) <= D_801CE428) {
            D_800EA6E0[*D_8004A7C4] += D_801CE41C;
        }
    } else {
        if (D_801CE42C < (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] += D_801CE42C;
        } else if (D_801CE430 < (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] += D_801CE430;
        } else if (D_801CE434 <= (D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4])) {
            D_800EA6E0[*D_8004A7C4] += D_801CE434;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) < D_801CE438) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE42C;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) < D_801CE43C) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE430;
        } else if ((D_800EA6E0[*D_8004A7C4] - D_800EB320[*D_8004A7C4]) <= D_801CE440) {
            D_800EA6E0[*D_8004A7C4] -= D_801CE434;
        }
    }
    while (D_800EA6E0[*D_8004A7C4] > D_801CE444) {
        D_800EA6E0[*D_8004A7C4] -= D_801CE444;
    }
    while (D_800EA6E0[*D_8004A7C4] < 0.0f) {
        D_800EA6E0[*D_8004A7C4] += D_801CE444;
    }
    arg0->unk3C->unk10->unk30 = D_800EA6E0[*D_8004A7C4] - D_801CE448;
}
