#include "common.h"

typedef struct { f32 x; f32 y; } Pt;
typedef struct { u8 pad0; u8 n; u8 delay; u8 pad3; Pt *tbl; } Seq;
extern s32 *D_8004A7C4;
extern Seq *D_800E9FE0[];
extern f32 D_800E2410[], D_800E2250[], D_800E2090[];
extern s32 D_800EA1A0[], D_800E9720[], D_800E9E20[], D_800E93A0[], D_800DDC50[];
extern u32 D_800DD8D0[];
extern s32 D_800DE510[];
extern void func_801E3BE4(void);
extern void func_800B1EC8(s32, void (*)(void));
void func_801E4518(s32 arg0) {
    Seq *s = D_800E9FE0[*D_8004A7C4];
    s32 tbl = (s32)s->tbl;
    s32 n = s->n;

    D_800E2090[*D_8004A7C4] = D_800E2250[*D_8004A7C4] = D_800E2410[*D_8004A7C4] = 0.0f;
    if (D_800EA1A0[*D_8004A7C4] >= 0) {
        if (D_800E9720[*D_8004A7C4] == 0) {
            if (D_800EA1A0[*D_8004A7C4] >= n) {
                D_800EA1A0[*D_8004A7C4] = -1;
            } else {
                D_800E9720[*D_8004A7C4] = s->delay;
                D_800E2090[*D_8004A7C4] = ((Pt *)(D_800EA1A0[*D_8004A7C4] * sizeof(Pt) + tbl))->x;
                D_800E2250[*D_8004A7C4] = ((Pt *)(D_800EA1A0[*D_8004A7C4] * sizeof(Pt) + tbl))->y;
                D_800EA1A0[*D_8004A7C4]++;
            }
        } else {
            D_800E9720[*D_8004A7C4]--;
        }
    } else if (D_800E9E20[*D_8004A7C4] != 0) {
        if ((D_800DD8D0[*D_8004A7C4] >> 30) != 0) {
            D_800E93A0[*D_8004A7C4]--;
            if (D_800E93A0[*D_8004A7C4] == 0) {
                D_800DDC50[*D_8004A7C4] = 2;
            } else {
                D_800DDC50[*D_8004A7C4] = 1;
            }
            func_800B1EC8(D_800DE510[*D_8004A7C4], func_801E3BE4);
        }
    }
}
