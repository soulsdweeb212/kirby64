#include "common.h"

typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

#define gDma(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (u32)(b); }

typedef struct {
    s16 objX;
    s16 scaleW;
    u16 imageW;
    u16 paddingX;
    s16 objY;
    s16 scaleH;
    u16 imageH;
    u16 paddingY;
} Spr;

typedef struct {
    s32 A, B, C, D;
    s16 X, Y;
    s16 BaseScaleX, BaseScaleY;
} OMtx;

typedef struct {
    u16 imageX;
    u16 imageW;
    s16 frameX;
    u16 frameW;
    u16 imageY;
    u16 imageH;
    s16 frameY;
    u16 frameH;
    u8 pad10[6];
    u8 imageFmt;
    u8 imageSiz;
    Spr spr;
    u8 tlut0[4];
    u8 sprFmt;
    u8 pad2D[3];
    u8 tlut1[0x18];
    OMtx mtx;
} Sub;

typedef struct Node {
    u8 pad0[8];
    struct Node *next;
    u8 padC[4];
    u8 type;
    u8 state;
    u8 idx;
    u8 flags;
    u8 pad14[8];
    u16 f1C;
    u16 f1E;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    u8 pad3C[4];
    Sub sub[2];
} Node;

typedef struct {
    u8 pad0[0x4C];
    Node *list;
} Owner;

extern Gfx *D_8004A3D0;

s32 func_80019E14(f32);
s32 func_80019E5C(f32);
void func_800ABB4C(Gfx **, Sub *);
void func_800ACC30(s16 *, s16 *, Node *);
void func_800ACC68(s16 *, s16 *, Node *);
s32 func_800ACE1C(u8, void *);
s32 func_800ACE88(Node *, u8);

void func_800AD1A0(Owner *arg0) {
    Node *p;
    Sub *s;
    Sub *s0;
    Sub *sb;
    Spr *sp;
    OMtx *m;
    s32 ret;
    f32 f;
    f32 a;
    f32 c;
    f32 sn;
    Gfx *g;

    ret = 0;
    for (p = arg0->list; p != NULL; p = p->next) {
        if (p->state != 2) {
            p->idx ^= 1;
            switch (p->type) {
            case 0:
                sb = &p->sub[p->idx];
                sb->frameX = (s16)(p->f20 * 4.0f) & ~3;
                sb->frameY = (s16)(p->f24 * 4.0f) & ~3;
                sb->imageX = (u32)(p->f34 * 32.0f);
                sb->imageY = (u32)(p->f38 * 32.0f);
                break;
            case 1:
                s0 = &p->sub[p->idx];
                func_800ACC30(&s0->frameX, &s0->frameY, p);
                f = p->f28;
                a = (f < 0.0f) ? -f : f;
                if (a < 0.03125f) {
                    s0->spr.imageW = 0x8000;
                    if (!(p->flags & 4)) {
                        s0->frameW = 0;
                    }
                } else {
                    s0->spr.imageW = (u32)(1024.0f / f);
                    if (!(p->flags & 4)) {
                        s0->frameW = (u32)((u32)p->f1C * p->f28 * 4.0f);
                    }
                }
                f = p->f2C;
                a = (f < 0.0f) ? -f : f;
                if (a < 0.03125f) {
                    s0->spr.paddingX = 0x8000;
                    if (!(p->flags & 4)) {
                        s0->frameH = 0;
                    }
                } else {
                    s0->spr.paddingX = (u32)(1024.0f / f);
                    if (!(p->flags & 4)) {
                        s0->frameH = (u32)((u32)p->f1E * p->f2C * 4.0f);
                    }
                }
                s0->imageX = (u32)(p->f34 * 32.0f);
                s0->imageY = (u32)(p->f38 * 32.0f);
                break;
            case 2:
                sp = &p->sub[p->idx].spr;
                func_800ACC30(&sp->objX, &sp->objY, p);
                func_800ACC68(&sp->scaleW, &sp->scaleH, p);
                break;
            case 3:
                m = &p->sub[p->idx].mtx;
                func_800ACC30(&m->X, &m->Y, p);
                func_800ACC68(&m->BaseScaleX, &m->BaseScaleY, p);
                break;
            case 4:
                m = &p->sub[p->idx].mtx;
                func_800ACC30(&m->X, &m->Y, p);
                c = func_80019E5C(p->f30) * 2;
                sn = func_80019E14(p->f30) * 2;
                m->A = p->f28 * c;
                m->B = p->f2C * sn;
                m->C = -sn * p->f28;
                m->D = p->f2C * c;
                break;
            }
            if (p->state == 1) {
                p->state = 2;
            }
        }
        if (!(p->flags & 8)) {
            gDma(D_8004A3D0++, 0xE7000000, 0);
            switch (p->type) {
            case 0:
                s = &p->sub[p->idx];
                gDma(D_8004A3D0++, 0xE200001C, 0);
                gDma(D_8004A3D0++, 0xE3000A01, 0x200000);
                gDma(D_8004A3D0++, 0xFCFFFFFF, 0xFFFCF279);
                ret = func_800ACE1C(s->imageFmt, p->sub[p->idx].tlut0);
                gDma(D_8004A3D0++, 0x0A000000, s);
                break;
            case 1:
                s = &p->sub[p->idx];
                func_800ACE88(p, s->imageFmt);
                ret = func_800ACE1C(s->imageFmt, p->sub[p->idx].tlut0);
                if (s->imageFmt == 0 && s->imageSiz == 3) {
                    func_800ABB4C(&D_8004A3D0, s);
                } else {
                    gDma(D_8004A3D0++, 0x09000000, s);
                }
                break;
            case 2:
                s = &p->sub[p->idx];
                func_800ACE88(p, s->sprFmt);
                ret = func_800ACE1C(s->sprFmt, p->sub[p->idx].tlut1);
                gDma(D_8004A3D0++, 0x0700002F, s);
                break;
            case 3:
                s = &p->sub[p->idx];
                func_800ACE88(p, s->sprFmt);
                gDma(D_8004A3D0++, 0xDC070002, &p->sub[p->idx].mtx.X);
                ret = func_800ACE1C(s->sprFmt, p->sub[p->idx].tlut1);
                gDma(D_8004A3D0++, 0x0800002F, s);
                break;
            case 4:
                s = &p->sub[p->idx];
                func_800ACE88(p, s->sprFmt);
                gDma(D_8004A3D0++, 0xDC170000, &p->sub[p->idx].mtx);
                ret = func_800ACE1C(s->sprFmt, p->sub[p->idx].tlut1);
                gDma(D_8004A3D0++, 0x0600002F, s);
                break;
            }
            if (ret != 0) {
                gDma(D_8004A3D0++, 0xE3001001, 0);
            }
        }
    }
}
