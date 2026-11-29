#include "common.h"

typedef struct FNode { struct FNode *next; } FNode;
extern char D_80040230[];
extern FNode *D_8004A540;
extern s32 D_8004A544;
void func_8002309C(char *);

FNode *func_80007F60(void) {
    FNode *n = D_8004A540;
    if (n == NULL) {
        func_8002309C(D_80040230);
        while (1) {}
    }
    D_8004A540 = n->next;
    D_8004A544++;
    return n;
}

typedef struct Obj8 {
    u8 pad0[0x14];
    u8 unk14;
    u8 pad15[0x1C - 0x15];
    s32 *unk1C;
} Obj8;
extern Obj8 *D_8004A7D0;

s32 func_8000828C(Obj8 *arg0) {
    if (arg0 == NULL) {
        arg0 = D_8004A7D0;
    }
    if (arg0 != NULL) {
        switch (arg0->unk14) {
            case 0:
            case 2:
                return arg0->unk1C[0x1B8 / 4];
        }
    }
    return 0;
}

void func_80007C00(s16 *vp, f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 cx;
    f32 cy;

    cx = (x0 + x1) * 0.5f;
    vp[0] = (x1 - cx) * 4.0f;
    cy = (y0 + y1) * 0.5f;
    vp[6] = 0x1FF;
    vp[2] = vp[6];
    vp[1] = (y1 - cy) * 4.0f;
    vp[4] = cx * 4.0f;
    vp[5] = cy * 4.0f;
}

s32 func_800082D4(Obj8 *arg0) {
    if (arg0 == NULL) {
        arg0 = D_8004A7D0;
    }
    if (arg0 != NULL) {
        switch (arg0->unk14) {
            case 0:
            case 2:
                return arg0->unk1C[0x1BC / 4];
        }
    }
    return 0;
}
