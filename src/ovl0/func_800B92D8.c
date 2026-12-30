#include "common.h"
typedef struct E {
    char p0[0x10];
    u32 n;
    char p14[8];
    u32 flags;
    s8 sum;
    char p21[2];
    u8 u23;
    u8 u24;
    char p25[3];
    u16 u28;
    u16 u2A;
    u16 u2C;
    char p2E[0x16];
    u8 a44[6];
    u8 u4A;
    u8 u4B;
    u8 b4C[3][4];
} E;
extern E D_800EC9F8[];
extern u8 D_800BE5A8[];

void func_800B92D8(s32 arg0) {
    s32 i;
    s32 v;

    if (D_800EC9F8[arg0].u28 < 600) {
        D_800EC9F8[arg0].u28 = 600;
    }
    if (D_800EC9F8[arg0].u2A > 200) {
        D_800EC9F8[arg0].u2A = 200;
    }
    if (D_800EC9F8[arg0].u2C < 600) {
        D_800EC9F8[arg0].u2C = 600;
    }
    D_800EC9F8[arg0].b4C[0][3] = D_800EC9F8[arg0].b4C[5][3] = 0;
    D_800EC9F8[arg0].u4B = 0;
    v = 0;
    if (D_800EC9F8[arg0].flags & 2) {
        v = 2;
    }
    for (i = 0; i < 5; i++) {
        D_800EC9F8[arg0].a44[i] = 0;
        if (i < D_800EC9F8[arg0].n - 1) {
            D_800EC9F8[arg0].a44[i] = 1;
        }
    }
    if (D_800EC9F8[arg0].n >= 8) {
        D_800EC9F8[arg0].a44[5] = D_800EC9F8[arg0].u4A = 1;
    }
    if (D_800EC9F8[arg0].n < 6) {
        D_800EC9F8[arg0].a44[5] = D_800EC9F8[arg0].u4A = 0;
    }
    for (i = 0; i < 6; i++) {
        if (D_800EC9F8[arg0].a44[i] != 0) {
            v += D_800BE5A8[i];
        }
        if (D_800EC9F8[arg0].b4C[i][0] & 1) v++;
        if (D_800EC9F8[arg0].b4C[i][0] & 2) v++;
        if (D_800EC9F8[arg0].b4C[i][0] & 4) v++;
        if (D_800EC9F8[arg0].b4C[i][1] & 1) v++;
        if (D_800EC9F8[arg0].b4C[i][1] & 2) v++;
        if (D_800EC9F8[arg0].b4C[i][1] & 4) v++;
        if (D_800EC9F8[arg0].b4C[i][2] & 1) v++;
        if (D_800EC9F8[arg0].b4C[i][2] & 2) v++;
        if (D_800EC9F8[arg0].b4C[i][2] & 4) v++;
        if (D_800EC9F8[arg0].b4C[i][3] & 1) v++;
        if (D_800EC9F8[arg0].b4C[i][3] & 2) v++;
        if (D_800EC9F8[arg0].b4C[i][3] & 4) v++;
    }
    D_800EC9F8[arg0].sum = v;
    D_800EC9F8[arg0].u23 = 0;
    if (D_800EC9F8[arg0].a44[5] != 0) {
        D_800EC9F8[arg0].u23 = 1;
    }
    D_800EC9F8[arg0].u24 = 0;
    if (D_800EC9F8[arg0].u4A != 0) {
        D_800EC9F8[arg0].u24 = 1;
    }
}
