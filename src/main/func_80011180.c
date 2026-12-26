#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef union { s32 m[4][4]; long long force_align; } Mtx;

typedef struct { u8 pad[0xE]; u8 frame; } GObj;

typedef struct XObj {
    struct XObj *next;
    u8 kind;
    u8 unk05;
    union { Mtx mtx; Mtx *ptr; } u;
} XObj;

typedef struct { s32 kind; f32 x, y, z; } DObjTra;
typedef struct { s32 kind; f32 a, x, y, z; } DObjRot;
typedef struct { s32 kind; f32 x, y, z; } DObjSca;

typedef struct { u8 kinds[4]; u8 data[1]; } DObjVec;

typedef struct DObj {
    /* 0x00 */ struct DObj *next;
    /* 0x04 */ GObj *gobj;
    /* 0x08 */ struct DObj *child;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ struct DObj *parent;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ f32 tx, ty, tz;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ f32 ra, rx, ry, rz;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ f32 sx, sy, sz;
    /* 0x4C */ DObjVec *vec;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ u8 unk55;
    /* 0x56 */ u8 xobjsNum;
    /* 0x57 */ u8 unk57;
    /* 0x58 */ XObj *xobjs[5];
} DObj;

typedef struct { s32 (*f0)(Mtx *, DObj *, Gfx **); s32 (*f1)(Mtx *, DObj *, Gfx **); } MtxFuncs;
typedef struct { u32 id; void *start; void *end; Mtx *ptr; } GfxHeap;

extern GfxHeap D_8004A3F8;
extern Mtx *D_8004A404;
extern s32 D_8004A450;
extern u8 D_8003DCAB;
extern Mtx *D_8004AA90;
extern f32 D_8004AA94;
extern f32 D_8004AA98[4][4];
extern f32 D_8004AAD8[4][4];
extern f32 D_8004AB18[4][4];
extern f32 D_8004AB58[4][4];
extern MtxFuncs *D_8004AB9C;

extern void func_8001B784(Mtx *, f32, f32, f32);
extern void func_8001D0B4(Mtx *, f32, f32, f32, f32);
extern void func_8001D184(Mtx *, f32, f32, f32, f32, f32, f32, f32);
extern void func_8001D264(Mtx *, f32, f32, f32);
extern void func_8001D34C(Mtx *, f32, f32, f32, f32, f32, f32);
extern void func_8001B9B8(Mtx *, f32, f32, f32, f32);
extern void func_8001BA60(Mtx *, f32, f32, f32, f32, f32, f32, f32);
extern void func_8001BB30(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8001BCE0(Mtx *, f32, f32, f32);
extern void func_8001BFDC(Mtx *, f32, f32, f32, f32, f32, f32);
extern void func_8001C348(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8001C874(Mtx *, f32, f32, f32);
extern void func_8001C90C(Mtx *, f32, f32, f32, f32, f32, f32);
extern void func_8001C9CC(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_8001B540(Mtx *, f32, f32, f32);
extern void func_80010EF8(Mtx *, DObj *, s32);
extern void func_80010B58(Mtx *, DObj *, s32);
extern void func_8001103C(Mtx *, DObj *, s32);
extern void func_80010D28(Mtx *, DObj *, s32);
extern void func_80019A30(f32 (*)[4], Mtx *);
extern f32 func_8002D6E0(f32);
extern f32 func_80035810(f32);

#define gSPD5(pkt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xD5000001; _g->words.w1 = 0; }
#define gSPInsertMatrix(pkt, where, num) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDB000000 | (where); _g->words.w1 = (u32)(num); }
#define gSPMatrix(pkt, m, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = 0xDA380000 | ((p) ^ 1); _g->words.w1 = (u32)(m); }

#define INSERT_A(dl, mt) \
    gSPD5(dl++); \
    gSPInsertMatrix(dl++, 0x08, (mt)->m[0][0]); \
    gSPInsertMatrix(dl++, 0x0C, (mt)->m[0][1]); \
    gSPInsertMatrix(dl++, 0x10, (mt)->m[0][2]); \
    gSPInsertMatrix(dl++, 0x14, (mt)->m[0][3]); \
    gSPInsertMatrix(dl++, 0x00, (mt)->m[1][0]); \
    gSPInsertMatrix(dl++, 0x04, (mt)->m[1][1]); \
    gSPInsertMatrix(dl++, 0x28, (mt)->m[2][0]); \
    gSPInsertMatrix(dl++, 0x2C, (mt)->m[2][1]); \
    gSPInsertMatrix(dl++, 0x30, (mt)->m[2][2]); \
    gSPInsertMatrix(dl++, 0x34, (mt)->m[2][3]); \
    gSPInsertMatrix(dl++, 0x20, (mt)->m[3][0]); \
    gSPInsertMatrix(dl++, 0x24, (mt)->m[3][1]);

#define INSERT_B(dl, mt) \
    gSPD5(dl++); \
    gSPInsertMatrix(dl++, 0x00, (mt)->m[0][0]); \
    gSPInsertMatrix(dl++, 0x04, (mt)->m[0][1]); \
    gSPInsertMatrix(dl++, 0x08, (mt)->m[0][2]); \
    gSPInsertMatrix(dl++, 0x0C, (mt)->m[0][3]); \
    gSPInsertMatrix(dl++, 0x10, (mt)->m[1][0]); \
    gSPInsertMatrix(dl++, 0x14, (mt)->m[1][1]); \
    gSPInsertMatrix(dl++, 0x20, (mt)->m[2][0]); \
    gSPInsertMatrix(dl++, 0x24, (mt)->m[2][1]); \
    gSPInsertMatrix(dl++, 0x28, (mt)->m[2][2]); \
    gSPInsertMatrix(dl++, 0x2C, (mt)->m[2][3]); \
    gSPInsertMatrix(dl++, 0x30, (mt)->m[3][0]); \
    gSPInsertMatrix(dl++, 0x34, (mt)->m[3][1]);

s32 func_80011180(Gfx **dlist, DObj *dobj) {
    Gfx *dl;
    s32 skip;
    s32 ret;
    Mtx *mtx;
    XObj *xobj;
    DObjTra *translate;
    DObjRot *rotate;
    DObjSca *scale;
    u8 *data;
    s32 i;
    f32 sy;
    f32 sx;
    s32 j;
    s32 (*proc)(Mtx *, DObj *, Gfx **);

    dl = *dlist;
    ret = 0;
    if (dobj->vec != NULL) {
        data = dobj->vec->data;
        for (j = 0; j < 3; j++) {
            switch (dobj->vec->kinds[j]) {
            case 0:
                break;
            case 1:
                translate = (DObjTra *)data;
                data += 0x10;
                break;
            case 2:
                rotate = (DObjRot *)data;
                data += 0x14;
                break;
            case 3:
                scale = (DObjSca *)data;
                data += 0x10;
                break;
            }
        }
    }
    for (i = 0; i < dobj->xobjsNum; i++) {
        xobj = dobj->xobjs[i];
        if (xobj != NULL) {
            mtx = &xobj->u.mtx;
            if (xobj->unk05 != 2) {
                if (xobj->unk05 == 4) {
                    if (dobj->gobj->frame != D_8003DCAB) {
                        *(Mtx **)mtx = D_8004A3F8.ptr;
                        mtx = D_8004A3F8.ptr;
                        D_8004A3F8.ptr++;
                    } else {
                        switch (xobj->kind) {
                        case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26:
                        case 0x27: case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C:
                        case 0x2D: case 0x2E: case 0x2F: case 0x30: case 0x31: case 0x32:
                            mtx = D_8004A3F8.ptr;
                            D_8004A3F8.ptr++;
                            break;
                        default:
                            if (xobj->kind >= 0x43) {
                                mtx = D_8004A3F8.ptr;
                                D_8004A3F8.ptr++;
                            } else {
                                mtx = *(Mtx **)mtx;
                                goto post;
                            }
                            break;
                        }
                    }
                } else if (D_8004A450 > 0) {
                    mtx = D_8004A3F8.ptr;
                    D_8004A3F8.ptr++;
                } else if (dobj->gobj->frame == D_8003DCAB) {
                    switch (xobj->kind) {
                    case 0x21: case 0x22: case 0x23: case 0x24: case 0x25: case 0x26:
                    case 0x27: case 0x28: case 0x29: case 0x2A: case 0x2B: case 0x2C:
                    case 0x2D: case 0x2E: case 0x2F: case 0x30: case 0x31: case 0x32:
                        mtx = D_8004A3F8.ptr;
                        D_8004A3F8.ptr++;
                        break;
                    default:
                        if (xobj->kind >= 0x43) {
                            mtx = D_8004A3F8.ptr;
                            D_8004A3F8.ptr++;
                        } else if (xobj->unk05 == 3) {
                            mtx = D_8004A3F8.ptr;
                            D_8004A3F8.ptr++;
                        } else {
                            goto post;
                        }
                        break;
                    }
                }
                skip = 0;
                switch (xobj->kind) {
                case 1:
                    break;
                case 2:
                    break;
                case 18:
                    func_8001B784(mtx, dobj->tx, dobj->ty, dobj->tz);
                    break;
                case 19:
                    func_8001D0B4(mtx, dobj->ra, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 20:
                    func_8001D184(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->ra, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 21:
                    func_8001D264(mtx, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 22:
                    func_8001D34C(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 23:
                    func_8001B9B8(mtx, dobj->ra, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 24:
                    func_8001BA60(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->ra, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 25:
                    func_8001BB30(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->ra, dobj->rx, dobj->ry, dobj->rz, dobj->sx, dobj->sy, dobj->sz);
                    D_8004AA94 *= dobj->sx;
                    break;
                case 26:
                    func_8001BCE0(mtx, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 27:
                    func_8001BFDC(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 28:
                    func_8001C348(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->rx, dobj->ry, dobj->rz, dobj->sx, dobj->sy, dobj->sz);
                    D_8004AA94 *= dobj->sx;
                    break;
                case 29:
                    func_8001C874(mtx, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 30:
                    func_8001C90C(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->rx, dobj->ry, dobj->rz);
                    break;
                case 31:
                    func_8001C9CC(mtx, dobj->tx, dobj->ty, dobj->tz, dobj->rx, dobj->ry, dobj->rz, dobj->sx, dobj->sy, dobj->sz);
                    D_8004AA94 *= dobj->sx;
                    break;
                case 32:
                    func_8001B540(mtx, dobj->sx, dobj->sy, dobj->sz);
                    D_8004AA94 *= dobj->sx;
                    break;
                case 33:
                    func_80010EF8(mtx, dobj, 0);
                    break;
                case 34:
                    func_80010EF8(mtx, dobj, 1);
                    break;
                case 35:
                    func_80010B58(mtx, dobj, 0);
                    break;
                case 36:
                    func_80010B58(mtx, dobj, 1);
                    break;
                case 37:
                    func_8001103C(mtx, dobj, 0);
                    break;
                case 38:
                    func_8001103C(mtx, dobj, 1);
                    break;
                case 39:
                    func_80010D28(mtx, dobj, 0);
                    break;
                case 40:
                    func_80010D28(mtx, dobj, 1);
                    break;
                case 56:
                    func_8001B784(mtx, translate->x, translate->y, translate->z);
                    break;
                case 57:
                    func_8001B9B8(mtx, rotate->a, rotate->x, rotate->y, rotate->z);
                    break;
                case 58:
                    func_8001BCE0(mtx, rotate->x, rotate->y, rotate->z);
                    break;
                case 59:
                    func_8001B540(mtx, scale->x, scale->y, scale->z);
                    D_8004AA94 *= scale->x;
                    break;
                case 60:
                    func_8001BA60(mtx, translate->x, translate->y, translate->z, rotate->a, rotate->x, rotate->y, rotate->z);
                    break;
                case 61:
                    func_8001BB30(mtx, translate->x, translate->y, translate->z, rotate->a, rotate->x, rotate->y, rotate->z, scale->x, scale->y, scale->z);
                    D_8004AA94 *= scale->x;
                    break;
                case 62:
                    func_8001BFDC(mtx, translate->x, translate->y, translate->z, rotate->x, rotate->y, rotate->z);
                    break;
                case 63:
                    func_8001C348(mtx, translate->x, translate->y, translate->z, rotate->x, rotate->y, rotate->z, scale->x, scale->y, scale->z);
                    D_8004AA94 *= scale->x;
                    break;
                case 41:
                    INSERT_A(dl, D_8004AA90);
                    continue;
                case 42:
                    INSERT_B(dl, D_8004AA90);
                    continue;
                case 43:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AA98[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = 0.0f;
                    D_8004AAD8[0][2] = 0.0f;
                    D_8004AAD8[0][3] = 0.0f;
                    D_8004AAD8[1][0] = 0.0f;
                    D_8004AAD8[1][1] = D_8004AA98[1][1] * sy;
                    D_8004AAD8[1][2] = 0.0f;
                    D_8004AAD8[1][3] = 0.0f;
                    D_8004AAD8[2][0] = 0.0f;
                    D_8004AAD8[2][1] = 0.0f;
                    D_8004AAD8[2][2] = D_8004AA98[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AA98[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_A(dl, mtx);
                    continue;
                case 44:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AA98[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = 0.0f;
                    D_8004AAD8[0][2] = 0.0f;
                    D_8004AAD8[0][3] = 0.0f;
                    D_8004AAD8[1][0] = 0.0f;
                    D_8004AAD8[1][1] = D_8004AA98[1][1] * sy;
                    D_8004AAD8[1][2] = 0.0f;
                    D_8004AAD8[1][3] = 0.0f;
                    D_8004AAD8[2][0] = 0.0f;
                    D_8004AAD8[2][1] = 0.0f;
                    D_8004AAD8[2][2] = D_8004AA98[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AA98[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_B(dl, mtx);
                    continue;
                case 45:
                {
                    f32 c;
                    f32 s;

                        c = func_8002D6E0(dobj->rx);
                        s = func_80035810(dobj->rx);
                        sy = dobj->sy * D_8004AA94;
                        D_8004AA94 *= dobj->sx;
                        D_8004AAD8[0][0] = D_8004AA98[0][0] * D_8004AA94 * s;
                        D_8004AAD8[1][0] = D_8004AA98[0][0] * D_8004AA94 * -c;
                        D_8004AAD8[0][1] = D_8004AA98[1][1] * sy * c;
                        D_8004AAD8[1][1] = D_8004AA98[1][1] * sy * s;
                        D_8004AAD8[0][2] = 0.0f;
                        D_8004AAD8[1][2] = 0.0f;
                        D_8004AAD8[0][3] = 0.0f;
                        D_8004AAD8[1][3] = 0.0f;
                        D_8004AAD8[2][0] = 0.0f;
                        D_8004AAD8[2][1] = 0.0f;
                        D_8004AAD8[2][2] = D_8004AA98[2][2] * D_8004AA94;
                        D_8004AAD8[2][3] = D_8004AA98[2][3] * D_8004AA94;
                        func_80019A30(D_8004AAD8, mtx);
                        INSERT_B(dl, mtx);
                        continue;
                }
                case 46:
                {
                    f32 c;
                    f32 s;

                        c = func_8002D6E0(dobj->rz);
                        s = func_80035810(dobj->rz);
                        sy = dobj->sy * D_8004AA94;
                        D_8004AA94 *= dobj->sx;
                        D_8004AAD8[0][0] = D_8004AA98[0][0] * D_8004AA94 * s;
                        D_8004AAD8[1][0] = D_8004AA98[0][0] * D_8004AA94 * -c;
                        D_8004AAD8[0][1] = D_8004AA98[1][1] * sy * c;
                        D_8004AAD8[1][1] = D_8004AA98[1][1] * sy * s;
                        D_8004AAD8[0][2] = 0.0f;
                        D_8004AAD8[1][2] = 0.0f;
                        D_8004AAD8[0][3] = 0.0f;
                        D_8004AAD8[1][3] = 0.0f;
                        D_8004AAD8[2][0] = 0.0f;
                        D_8004AAD8[2][1] = 0.0f;
                        D_8004AAD8[2][2] = D_8004AA98[2][2] * D_8004AA94;
                        D_8004AAD8[2][3] = D_8004AA98[2][3] * D_8004AA94;
                        func_80019A30(D_8004AAD8, mtx);
                        INSERT_B(dl, mtx);
                        continue;
                }
                case 47:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AB18[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = D_8004AB18[0][1] * D_8004AA94;
                    D_8004AAD8[0][2] = D_8004AB18[0][2] * D_8004AA94;
                    D_8004AAD8[0][3] = D_8004AB18[0][3] * D_8004AA94;
                    D_8004AAD8[1][0] = D_8004AB18[1][0] * sy;
                    D_8004AAD8[1][1] = D_8004AB18[1][1] * sy;
                    D_8004AAD8[1][2] = D_8004AB18[1][2] * sy;
                    D_8004AAD8[1][3] = D_8004AB18[1][3] * sy;
                    D_8004AAD8[2][0] = D_8004AB18[2][0] * D_8004AA94;
                    D_8004AAD8[2][1] = D_8004AB18[2][1] * D_8004AA94;
                    D_8004AAD8[2][2] = D_8004AB18[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AB18[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_A(dl, mtx);
                    continue;
                case 48:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AB18[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = D_8004AB18[0][1] * D_8004AA94;
                    D_8004AAD8[0][2] = D_8004AB18[0][2] * D_8004AA94;
                    D_8004AAD8[0][3] = D_8004AB18[0][3] * D_8004AA94;
                    D_8004AAD8[1][0] = D_8004AB18[1][0] * sy;
                    D_8004AAD8[1][1] = D_8004AB18[1][1] * sy;
                    D_8004AAD8[1][2] = D_8004AB18[1][2] * sy;
                    D_8004AAD8[1][3] = D_8004AB18[1][3] * sy;
                    D_8004AAD8[2][0] = D_8004AB18[2][0] * D_8004AA94;
                    D_8004AAD8[2][1] = D_8004AB18[2][1] * D_8004AA94;
                    D_8004AAD8[2][2] = D_8004AB18[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AB18[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_B(dl, mtx);
                    continue;
                case 49:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AB58[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = D_8004AB58[0][1] * D_8004AA94;
                    D_8004AAD8[0][2] = D_8004AB58[0][2] * D_8004AA94;
                    D_8004AAD8[0][3] = D_8004AB58[0][3] * D_8004AA94;
                    D_8004AAD8[1][0] = D_8004AB58[1][0] * sy;
                    D_8004AAD8[1][1] = D_8004AB58[1][1] * sy;
                    D_8004AAD8[1][2] = D_8004AB58[1][2] * sy;
                    D_8004AAD8[1][3] = D_8004AB58[1][3] * sy;
                    D_8004AAD8[2][0] = D_8004AB58[2][0] * D_8004AA94;
                    D_8004AAD8[2][1] = D_8004AB58[2][1] * D_8004AA94;
                    D_8004AAD8[2][2] = D_8004AB58[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AB58[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_A(dl, mtx);
                    continue;
                case 50:
                    sy = dobj->sy * D_8004AA94;
                    D_8004AA94 *= dobj->sx;
                    D_8004AAD8[0][0] = D_8004AB58[0][0] * D_8004AA94;
                    D_8004AAD8[0][1] = D_8004AB58[0][1] * D_8004AA94;
                    D_8004AAD8[0][2] = D_8004AB58[0][2] * D_8004AA94;
                    D_8004AAD8[0][3] = D_8004AB58[0][3] * D_8004AA94;
                    D_8004AAD8[1][0] = D_8004AB58[1][0] * sy;
                    D_8004AAD8[1][1] = D_8004AB58[1][1] * sy;
                    D_8004AAD8[1][2] = D_8004AB58[1][2] * sy;
                    D_8004AAD8[1][3] = D_8004AB58[1][3] * sy;
                    D_8004AAD8[2][0] = D_8004AB58[2][0] * D_8004AA94;
                    D_8004AAD8[2][1] = D_8004AB58[2][1] * D_8004AA94;
                    D_8004AAD8[2][2] = D_8004AB58[2][2] * D_8004AA94;
                    D_8004AAD8[2][3] = D_8004AB58[2][3] * D_8004AA94;
                    func_80019A30(D_8004AAD8, mtx);
                    INSERT_B(dl, mtx);
                    continue;
                default:
                    if (xobj->kind >= 0x43 && D_8004AB9C != NULL) {
                        proc = (dobj->gobj->frame != D_8003DCAB) ? D_8004AB9C[xobj->kind - 0x43].f0 : D_8004AB9C[xobj->kind - 0x43].f1;
                        skip = proc(mtx, dobj, &dl);
                    }
                    if (skip == 1) {
                        continue;
                    }
                    break;
                }
            post:
                if (xobj->unk05 == 1 && mtx == &xobj->u.mtx) {
                    if (xobj->kind == 0x1C && dobj->sx != 1.0f) {
                        xobj->kind = 0x42;
                    }
                    xobj->unk05 = 2;
                }
            } else {
                skip = 0;
                if (xobj->kind == 0x42) {
                    D_8004AA94 *= dobj->sx;
                }
                if (xobj->kind >= 0x43 && D_8004AB9C != NULL) {
                    proc = (dobj->gobj->frame != D_8003DCAB) ? D_8004AB9C[xobj->kind - 0x43].f0 : D_8004AB9C[xobj->kind - 0x43].f1;
                    skip = proc(mtx, dobj, &dl);
                }
                if (skip == 1) {
                    continue;
                }
                goto matrix;
            }
        matrix:
            if (xobj->kind != 2) {
                if (ret == 0 && (dobj->parent == (DObj *)1 || dobj->child != NULL)) {
                    gSPMatrix(dl++, mtx, 1);
                } else {
                    gSPMatrix(dl++, mtx, 0);
                }
                ret++;
            }
        }
    }
    *dlist = dl;
    return ret;
}
