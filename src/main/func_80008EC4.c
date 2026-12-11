#include "common.h"

typedef struct OMMtx {
    struct OMMtx *next;
    u8 kind;
    u8 unk05;
} OMMtx;

typedef struct OMTranslate {
    OMMtx *ommtx;
    f32 x, y, z;
} OMTranslate;

typedef struct OMRotate {
    OMMtx *ommtx;
    f32 a, x, y, z;
} OMRotate;

typedef struct OMScale {
    OMMtx *ommtx;
    f32 x, y, z;
} OMScale;

typedef struct DObjDynStore {
    u8 kinds[3];
    u8 pad3;
    u8 data[1];
} DObjDynStore;

typedef struct DObj {
    u8 pad0[0x18];
    OMTranslate translate;
    OMRotate rotate;
    OMScale scale;
    DObjDynStore *dynstore;
    u8 pad50[6];
    u8 ommtx_len;
    u8 pad57;
    OMMtx *ommtx[5];
} DObj;

extern OMTranslate D_8003DEBC;
extern OMRotate D_8003DECC;
extern OMRotate D_8003DEE0;
extern OMScale D_8003DEF4;
extern char D_80040394[];
void func_8002309C(char *, ...);
OMMtx *func_80008754(void);

OMMtx *func_80008EC4(DObj *dobj, u8 kind, u8 arg2, s32 index) {
    OMMtx *ommtx;
    OMTranslate *translate;
    OMRotate *rotate;
    OMScale *scale;
    u8 *csr;
    s32 i;

    if (dobj->ommtx_len == 5) {
        func_8002309C(D_80040394);
        while (1) {}
    }
    if (dobj->dynstore != NULL) {
        csr = dobj->dynstore->data;
        for (i = 0; i < 3; i++) {
            switch (dobj->dynstore->kinds[i]) {
            case 0:
                break;
            case 1:
                translate = (OMTranslate *)csr;
                csr += sizeof(OMTranslate);
                break;
            case 2:
                rotate = (OMRotate *)csr;
                csr += sizeof(OMRotate);
                break;
            case 3:
                scale = (OMScale *)csr;
                csr += sizeof(OMScale);
                break;
            }
        }
    }
    for (i = dobj->ommtx_len; i > index; i--) {
        dobj->ommtx[i] = dobj->ommtx[i - 1];
    }
    dobj->ommtx_len++;
    ommtx = dobj->ommtx[index] = func_80008754();
    ommtx->kind = kind;

    switch (kind) {
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16:
    case 17:
        break;
    case 0x12:
    case 0x22:
    case 0x24:
    case 0x26:
    case 0x28:
    case 0x37:
        dobj->translate = D_8003DEBC;
        dobj->translate.ommtx = ommtx;
        break;
    case 0x13:
    case 0x17:
        dobj->rotate = D_8003DECC;
        dobj->rotate.ommtx = ommtx;
        break;
    case 0x14:
    case 0x18:
        dobj->translate = D_8003DEBC;
        dobj->rotate = D_8003DECC;
        dobj->translate.ommtx = ommtx;
        dobj->rotate.ommtx = ommtx;
        break;
    case 0x15:
    case 0x1A:
    case 0x1D:
        dobj->rotate = D_8003DEE0;
        dobj->rotate.ommtx = ommtx;
        break;
    case 0x16:
    case 0x1B:
    case 0x1E:
    case 0x33:
    case 0x34:
        dobj->translate = D_8003DEBC;
        dobj->rotate = D_8003DEE0;
        dobj->translate.ommtx = ommtx;
        dobj->rotate.ommtx = ommtx;
        break;
    case 0x19:
        dobj->translate = D_8003DEBC;
        dobj->rotate = D_8003DECC;
        dobj->scale = D_8003DEF4;
        dobj->translate.ommtx = ommtx;
        dobj->rotate.ommtx = ommtx;
        dobj->scale.ommtx = ommtx;
        break;
    case 0x1C:
    case 0x1F:
    case 0x36:
        dobj->translate = D_8003DEBC;
        dobj->rotate = D_8003DEE0;
        dobj->scale = D_8003DEF4;
        dobj->translate.ommtx = ommtx;
        dobj->rotate.ommtx = ommtx;
        dobj->scale.ommtx = ommtx;
        break;
    case 0x20:
    case 0x2B:
    case 0x2C:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x35:
        dobj->scale = D_8003DEF4;
        dobj->scale.ommtx = ommtx;
        break;
    case 0x2D:
    case 0x2E:
        dobj->rotate = D_8003DECC;
        dobj->scale = D_8003DEF4;
        dobj->rotate.ommtx = ommtx;
        dobj->scale.ommtx = ommtx;
        break;
    case 0x38:
        *translate = D_8003DEBC;
        translate->ommtx = ommtx;
        break;
    case 0x39:
        *rotate = D_8003DECC;
        rotate->ommtx = ommtx;
        break;
    case 0x3A:
        *rotate = D_8003DEE0;
        rotate->ommtx = ommtx;
        break;
    case 0x3B:
        *scale = D_8003DEF4;
        scale->ommtx = ommtx;
        break;
    case 0x3C:
        *translate = D_8003DEBC;
        *rotate = D_8003DECC;
        translate->ommtx = rotate->ommtx = ommtx;
        break;
    case 0x3D:
        *translate = D_8003DEBC;
        *rotate = D_8003DECC;
        *scale = D_8003DEF4;
        translate->ommtx = rotate->ommtx = scale->ommtx = ommtx;
        break;
    case 0x3E:
        *translate = D_8003DEBC;
        *rotate = D_8003DEE0;
        translate->ommtx = rotate->ommtx = ommtx;
        break;
    case 0x3F:
        *translate = D_8003DEBC;
        *rotate = D_8003DEE0;
        *scale = D_8003DEF4;
        translate->ommtx = rotate->ommtx = scale->ommtx = ommtx;
        break;
    }
    ommtx->unk05 = arg2;
    return ommtx;
}
