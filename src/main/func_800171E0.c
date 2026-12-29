#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;
typedef union { s32 m[4][4]; long long force_align; } Mtx;

typedef struct XObj {
    struct XObj *next;
    u8 kind;
    u8 unk05;
    union { Mtx mtx; Mtx *ptr; } u;
} XObj;

typedef struct CObj {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ u16 perspNorm;
    /* 0x1E */ u16 pad1E;
    /* 0x20 */ f32 fovy;
    /* 0x24 */ f32 aspect;
    /* 0x28 */ f32 near;
    /* 0x2C */ f32 far;
    /* 0x30 */ f32 scale;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 eyeX, eyeY, eyeZ;
    /* 0x48 */ f32 atX, atY, atZ;
    /* 0x54 */ f32 roll;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ s32 xobjsNum;
    /* 0x64 */ XObj *xobjs[1];
} CObj;

typedef struct { void (*f0)(Mtx *, CObj *, Gfx **); void (*f1)(Mtx *, CObj *, Gfx **); } CamFuncs;
typedef struct { u32 id; void *start; void *end; Mtx *ptr; } GfxHeap;

extern GfxHeap D_8004A3F8;
extern s32 D_8004A450;
extern Mtx *D_8004AA90;
extern f32 D_8004AA98[4][4];
extern f32 D_8004AB18[4][4];
extern f32 D_8004AB58[4][4];
extern s32 D_8004AB98;
extern CamFuncs *D_8004AB9C;

void *func_8000783C(GfxHeap *, s32, u32);
void func_80019A30(f32 (*)[4], Mtx *);
void func_8001A13C(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8001A488(Mtx *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8001A8EC(Mtx *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8001AD90(Mtx *, void *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_8001AFA4(Mtx *, f32, f32, f32, f32, f32, f32, f32);
void func_8001B008(f32 (*)[4], u16 *, f32, f32, f32, f32, f32);
void func_8001B28C(f32 (*)[4], u16 *, f32, f32, f32, f32, f32);
void func_8001B4AC(f32 (*)[4], f32, f32, f32);
void func_800340D0(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void lookAtF(f32 (*)[4], f32, f32, f32, f32, f32, f32, f32, f32, f32);
f32 sqrtf(f32);

#define gSPMatrix(pkt, m, p) { _g = (Gfx *)(pkt); _g->words.w0 = 0xDA380000 | ((p) ^ 1); _g->words.w1 = (u32)(m); }
#define gSPPerspNormalize(pkt, s) { _g = (Gfx *)(pkt); _g->words.w0 = 0xDB0E0000; _g->words.w1 = (u16)(s); }
#define gSPLookAtX(pkt, l) { _g = (Gfx *)(pkt); _g->words.w0 = 0xDC08000A; _g->words.w1 = (u32)(l); }
#define gSPLookAtY(pkt, l) { _g = (Gfx *)(pkt); _g->words.w0 = 0xDC08030A; _g->words.w1 = (u32)(l); }
#define gSPLookAt(pkt, la) { gSPLookAtX(pkt, la); gSPLookAtY(pkt, (u8 *)(la) + 0x10); }

void func_800171E0(Gfx **dlist, CObj *cobj) {
    Gfx *dl = *dlist;
    s32 i;
    XObj *xobj;
    Mtx *mtx;
    s32 lx;
    s32 ly;
    void *lookat;
    Gfx *_g;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 t3;
    f32 t4;
    f32 t5;
    f32 t6;
    f32 t7;
    f32 dist1;
    f32 a1;
    f32 b1;
    f32 dist2;
    f32 a2;
    f32 b2;

    ly = 0;
    lx = 0;
    if (cobj->xobjsNum != 0) {
        for (i = 0; i < cobj->xobjsNum; i++) {
            xobj = cobj->xobjs[i];
            if (xobj != NULL) {
                mtx = &xobj->u.mtx;
                if (xobj->unk05 != 2) {
                    if (D_8004A450 > 0) {
                        mtx = D_8004A3F8.ptr++;
                    }
                    switch (xobj->kind) {
                    case 1:
                        break;
                    case 2:
                        break;
                    case 3:
                        func_8001B008(D_8004AA98, &cobj->perspNorm, cobj->fovy, cobj->aspect, cobj->near, cobj->far, cobj->scale);
                        func_80019A30(D_8004AA98, mtx);
                        D_8004AA90 = mtx;
                        break;
                    case 4:
                        func_8001B28C(D_8004AA98, &cobj->perspNorm, cobj->fovy, cobj->aspect, cobj->near, cobj->far, cobj->scale);
                        func_80019A30(D_8004AA98, mtx);
                        D_8004AA90 = mtx;
                        break;
                    case 5:
                        func_8001AFA4(mtx, *(f32 *)&cobj->perspNorm, cobj->fovy, cobj->aspect, cobj->near, cobj->far, cobj->scale, cobj->unk34);
                        D_8004AA90 = mtx;
                        break;
                    case 6:
                    case 7:
                        func_8001A13C(mtx, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, cobj->unk58, cobj->unk5C);
                        lx = (cobj->unk5C < cobj->unk58) ? 1 : 2;
                        break;
                    case 8:
                    case 9:
                        func_8001A488(mtx, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, 0.0f, 1.0f, 0.0f);
                        lx = 1;
                        break;
                    case 10:
                    case 11:
                        func_8001A488(mtx, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, 0.0f, 0.0f, 1.0f);
                        lx = 2;
                        break;
                    case 12:
                    case 13:
                        lookat = func_8000783C(&D_8004A3F8, 0x20, 8);
                        func_8001A8EC(mtx, lookat, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, cobj->unk58, cobj->unk5C);
                        lx = (cobj->unk5C < cobj->unk58) ? 1 : 2;
                        break;
                    case 14:
                    case 15:
                        lookat = func_8000783C(&D_8004A3F8, 0x20, 8);
                        lx = 1;
                        func_8001AD90(mtx, lookat, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, 0.0f, 1.0f, 0.0f);
                        break;
                    case 16:
                    case 17:
                        lookat = func_8000783C(&D_8004A3F8, 0x20, 8);
                        lx = 2;
                        func_8001AD90(mtx, lookat, cobj->eyeX, cobj->eyeY, cobj->eyeZ, cobj->atX, cobj->atY, cobj->atZ, cobj->roll, 0.0f, 0.0f, 1.0f);
                        break;
                    default:
                        if (xobj->kind >= 0x43 && D_8004AB9C != NULL) {
                            if (D_8004AB9C[xobj->kind - 0x43].f0 != NULL) {
                                D_8004AB9C[xobj->kind - 0x43].f0(mtx, cobj, &dl);
                            }
                        }
                        break;
                    }
                    if (xobj->unk05 == 1 && mtx == &xobj->u.mtx) {
                        xobj->unk05 = 2;
                    }
                }
                switch (xobj->kind) {
                case 1:
                    break;
                case 2:
                    break;
                case 3:
                case 4:
                    { Gfx *_g = dl++; _g->words.w0 = 0xDA380007; _g->words.w1 = (u32)mtx; }
                    _g = dl++; _g->words.w0 = 0xDB0E0000; _g->words.w1 = (u16)cobj->perspNorm;
                    break;
                case 5:
                    _g = dl++; _g->words.w0 = 0xDA380007; _g->words.w1 = (u32)mtx;
                    break;
                case 12:
                case 14:
                case 16:
                    _g = dl++; _g->words.w0 = 0xDC08000A; _g->words.w1 = (u32)lookat;
                    _g = dl++; _g->words.w0 = 0xDC08030A; _g->words.w1 = (u32)((u8 *)lookat + 0x10);
                case 6:
                case 8:
                case 10:
                    _g = dl++; _g->words.w0 = 0xDA380005; _g->words.w1 = (u32)mtx;
                    break;
                case 13:
                case 15:
                case 17:
                    _g = dl++; _g->words.w0 = 0xDC08000A; _g->words.w1 = (u32)lookat;
                    _g = dl++; _g->words.w0 = 0xDC08030A; _g->words.w1 = (u32)((u8 *)lookat + 0x10);
                case 7:
                case 9:
                case 11:
                    _g = dl++; _g->words.w0 = 0xDA380003; _g->words.w1 = (u32)mtx;
                    break;
                default:
                    if (xobj->kind >= 0x43 && D_8004AB9C != NULL) {
                        if (D_8004AB9C[xobj->kind - 0x43].f1 != NULL) {
                            D_8004AB9C[xobj->kind - 0x43].f1(mtx, cobj, &dl);
                        }
                    }
                    break;
                }
            }
        }
        switch (D_8004AB98) {
        case 0:
            ly = lx;
            break;
        case 1:
            lx = 0;
            break;
        case 2:
            ly = 1;
            lx = 1;
            break;
        case 3:
            lx = 1;
            break;
        case 4:
            ly = 1;
            lx = 0;
            break;
        case 5:
            ly = 2;
            lx = 2;
            break;
        case 6:
            lx = 2;
            break;
        case 7:
            ly = 2;
            lx = 0;
            break;
        }
        if (lx != 0) {
            switch (lx) {
            case 1:
                dz = cobj->atZ - cobj->eyeZ;
                dx = cobj->atX - cobj->eyeX;
                dist1 = sqrtf(dz * dz + dx * dx);
                a1 = cobj->eyeY;
                b1 = cobj->atY;
                break;
            case 2:
                dy = cobj->atY - cobj->eyeY;
                dx = cobj->atX - cobj->eyeX;
                dist1 = sqrtf(dy * dy + dx * dx);
                a1 = cobj->eyeZ;
                b1 = cobj->atZ;
                break;
            }
            if (dist1 < 0.0001f) {
                func_8001B4AC(D_8004AB18, 0.0f, 0.0f, 0.0f);
            } else {
                lookAtF(D_8004AB18, 0.0f, a1, dist1, 0.0f, b1, 0.0f, 0.0f, 1.0f, 0.0f);
                func_800340D0(D_8004AB18, D_8004AA98, D_8004AB18);
            }
        }
        if (ly != 0) {
            switch (ly) {
            case 1:
                dy = cobj->atY - cobj->eyeY;
                dz = cobj->atZ - cobj->eyeZ;
                dist2 = sqrtf(dy * dy + dz * dz);
                a2 = cobj->eyeX;
                b2 = cobj->atX;
                break;
            case 2:
                dz = cobj->atZ - cobj->eyeZ;
                dx = cobj->atX - cobj->eyeX;
                dist2 = sqrtf(dz * dz + dx * dx);
                a2 = cobj->eyeY;
                b2 = cobj->atY;
                break;
            }
            if (dist2 < 0.0001f) {
                func_8001B4AC(D_8004AB58, 0.0f, 0.0f, 0.0f);
            } else {
                lookAtF(D_8004AB58, a2, 0.0f, dist2, b2, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f);
                func_800340D0(D_8004AB58, D_8004AA98, D_8004AB58);
            }
        }
        *dlist = dl;
    }
}
