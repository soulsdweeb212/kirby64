#include "common.h"

typedef struct {
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
} AmbLight;
typedef struct {
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
    s8 dir[3];
    s8 pad3;
} DirLight;
typedef struct {
    AmbLight a;
    DirLight l;
} Lights1S;

extern s32 *D_8004A7C4;
extern s32 D_800E98E0[];
extern s32 D_8012E860;
extern Lights1S D_8022FAB8;

void func_8022045C(s32 arg0) {
    u8 v;

    if (D_8012E860 == 0x1F && D_800E98E0[0] < 3) {
        if ((u8)D_800E98E0[*D_8004A7C4] != 0x30) {
            D_800E98E0[*D_8004A7C4]++;
            v = (u8)D_800E98E0[*D_8004A7C4] + 0x30;
        } else {
            v = 0x60;
        }
    } else {
        v = 0x30;
        D_800E98E0[*D_8004A7C4] = 0;
    }
    D_8022FAB8.a.col[0] = D_8022FAB8.a.colc[0] = v;
    D_8022FAB8.a.col[1] = D_8022FAB8.a.colc[1] = v;
    D_8022FAB8.a.col[2] = D_8022FAB8.a.colc[2] = v;
    D_8022FAB8.l.col[0] = D_8022FAB8.l.colc[0] = v;
    D_8022FAB8.l.col[1] = D_8022FAB8.l.colc[1] = v;
    D_8022FAB8.l.col[2] = D_8022FAB8.l.colc[2] = v;
    D_8022FAB8.l.dir[0] = D_8022FAB8.l.dir[1] = D_8022FAB8.l.dir[2] = 0x32;
}
