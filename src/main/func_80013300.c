#include "common.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gwords;

typedef union {
    Gwords words;
    long long force_structure_alignment;
} Gfx;

typedef struct MObj {
    struct MObj *next;
    s32 unk4;
    u16 unk8;
    u8 fmt;
    u8 siz;
    u32 *sprites;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    s32 unk18;
    f32 trau;
    f32 trav;
    f32 scau;
    f32 scav;
    f32 unk2C;
    f32 unk30;
    u32 *palettes;
    u16 flags;
    u8 block_fmt;
    u8 block_siz;
    u16 block_w;
    u16 block_h;
    u16 unk40;
    u16 unk42;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    u8 pad50[8];
    u8 prim_r;
    u8 prim_g;
    u8 prim_b;
    u8 prim_a;
    u8 prim_l;
    u8 prim_m;
    u8 pad5E[2];
    u8 env_r;
    u8 env_g;
    u8 env_b;
    u8 env_a;
    u8 blend_r;
    u8 blend_g;
    u8 blend_b;
    u8 blend_a;
    u32 light1;
    u32 light2;
    u8 pad70[0x10];
    u16 texture_id;
    u16 texture_id2;
    f32 lfrac;
    f32 palette_id;
} MObj;

typedef struct DObj {
    u8 pad0[0x80];
    MObj *mobj;
} DObj;

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define TXL2WORDS(x) MAX(1, (x))
#define CALC_DXT(x) (((1 << 11) + TXL2WORDS(x) - 1) / TXL2WORDS(x))
#define SHIFTL(v, s, w) (((u32)(v) & ((1 << (w)) - 1)) << (s))
#define GW(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define gDma1p(pkt, c, s, l, p) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL((c), 24, 8) | _SHIFTL((p), 16, 8) | _SHIFTL((l), 0, 16)); _g->words.w1 = (unsigned int)(s); }
#define gSPBranchList(pkt, dl) gDma1p(pkt, 0xDE, dl, 0, 1)
#define gMoveWd(pkt, index, offset, data) gDma1p((pkt), 0xDB, data, offset, index)
#define gSPSegment(pkt, segment, base) gMoveWd(pkt, 6, (segment) * 4, base)
#define gSPLightColor(pkt, a, b, col) { gMoveWd(pkt, 0x0A, a, col); gMoveWd(pkt, 0x0A, b, col); }
#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8); _g->words.w1 = 0; }
#define gDPTileSync(pkt) gDPNoParam(pkt, 0xE8)
#define gDPLoadSync(pkt) gDPNoParam(pkt, 0xE6)
#define gDPPipeSync(pkt) gDPNoParam(pkt, 0xE7)
#define gSPEndDisplayList(pkt) gDPNoParam(pkt, 0xDF)
#define gSetImage(pkt, cmd, fmt, siz, width, i) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); _g->words.w1 = (unsigned int)(i); }
#define gDPSetTextureImage(pkt, f, s, w, i) gSetImage(pkt, 0xFD, f, s, w, i)
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPLoadTLUTCmd(pkt, tile, count) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(0xF0, 24, 8); _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); }
#define gDPSetPrimColor(pkt, m, l, r, g, b, a) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); }
#define gDPSetColor(pkt, c, d) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8); _g->words.w1 = (unsigned int)(d); }
#define DPRGBColor(pkt, cmd, r, g, b, a) gDPSetColor(pkt, cmd, (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)))
#define gDPSetEnvColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xFB, r, g, b, a)
#define gDPSetBlendColor(pkt, r, g, b, a) DPRGBColor(pkt, 0xF9, r, g, b, a)
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | (_SHIFTL((MIN(lrs, 0x7FF)), 12, 12)) | _SHIFTL(dxt, 0, 12)); }
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) gDPLoadTileGeneric(pkt, 0xF2, t, uls, ult, lrs, lrt)
#define gSPTexture(pkt, s, t, level, tile, on) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL((level), 11, 3) | _SHIFTL((tile), 8, 3) | _SHIFTL((on), 1, 7)); _g->words.w1 = (_SHIFTL((s), 16, 16) | _SHIFTL((t), 0, 16)); }
#define ABSF(x) ((x) < 0.0f ? -(x) : (x))
#define EPS (1.52590219e-05f)

extern u32 D_8004A404;

void func_80013300(DObj *dobj, Gfx **dl_head) {
    s32 mobj_count;
    s32 i;
    MObj *mobj;
    Gfx *new_dl;
    Gfx *branch_dl;
    u32 flags;
    f32 scau;
    f32 scav;
    f32 trau;
    f32 trav;
    f32 scrollu;
    f32 scrollv;
    s32 uls, ult;
    s32 s, t;

    if (dobj->mobj == NULL) {
        return;
    }
    gSPSegment(dl_head[0]++, 0xE, D_8004A404);

    for (mobj_count = 0, mobj = dobj->mobj; mobj != NULL; mobj_count++) {
        mobj = mobj->next;
    }
    mobj = dobj->mobj;
    branch_dl = (Gfx *)(((Gfx *)D_8004A404) + mobj_count);
    new_dl = (Gfx *)D_8004A404;

    for (i = 0; i < mobj_count; i++, mobj = mobj->next) {
        flags = mobj->flags;

        if (flags == 0) {
            flags = 0xA1;
        }
        if (flags & 0xE0) {
            scau = mobj->scau;
            scav = mobj->scav;
            trau = mobj->trau;
            trav = mobj->trav;
            scrollu = mobj->unk44;
            scrollv = mobj->unk48;

            if (mobj->unk18 != 0) {
                scau *= 0.5F;
                trau = ((trau - mobj->unk2C) + 1.0F - (mobj->unk30 * 0.5F)) * 0.5F;
                scrollu = ((scrollu - mobj->unk4C) + 1.0F - (mobj->unk30 * 0.5F)) * 0.5F;
            }
        }
        gSPBranchList(&new_dl[i], branch_dl);

        if (flags & 4) {
            gDPSetTextureImage(branch_dl++, 0, 2, 1, mobj->palettes[(s32)mobj->palette_id]);

            if (flags & 3) {
                gDPTileSync(branch_dl++);
                gDPSetTile(branch_dl++, 0, 0, 0, 0x0100, 5, 0, 0, 0, 0, 0, 0, 0);
                gDPLoadSync(branch_dl++);
                gDPLoadTLUTCmd(branch_dl++, 5, (mobj->siz == 1) ? 0xFF : 0xF);
                gDPPipeSync(branch_dl++);
            }
        }
        if (flags & 0x1000) {
            gSPLightColor(branch_dl++, 0x00, 0x04, mobj->light1);
        }
        if (flags & 0x2000) {
            gSPLightColor(branch_dl++, 0x18, 0x1C, mobj->light2);
        }
        if (flags & 0x218) {
            if (flags & 0x10) {
                s32 trunc = mobj->lfrac;

                gDPSetPrimColor(branch_dl++, mobj->prim_m, (mobj->lfrac - trunc) * 256.0F, mobj->prim_r, mobj->prim_g, mobj->prim_b, mobj->prim_a);
                mobj->texture_id = trunc;
                mobj->texture_id2 = trunc + 1;
            } else {
                gDPSetPrimColor(branch_dl++, mobj->prim_m, mobj->lfrac * 255.0F, mobj->prim_r, mobj->prim_g, mobj->prim_b, mobj->prim_a);
            }
        }
        if (flags & 0x400) {
            gDPSetEnvColor(branch_dl++, mobj->env_r, mobj->env_g, mobj->env_b, mobj->env_a);
        }
        if (flags & 0x800) {
            gDPSetBlendColor(branch_dl++, mobj->blend_r, mobj->blend_g, mobj->blend_b, mobj->blend_a);
        }
        if (flags & 0x12) {
            s32 block_siz = (mobj->block_siz == 3) ? 3 : 2;

            gDPSetTextureImage(branch_dl++, mobj->block_fmt, block_siz, 1, mobj->sprites[mobj->texture_id2]);
            if (flags & 0x11) {
                gDPLoadSync(branch_dl++);

                switch (mobj->block_siz) {
                case 0:
                    gDPLoadBlock(branch_dl++, 6, 0, 0, (((mobj->block_w * mobj->block_h) + 3) >> 2) - 1,
                                 (((mobj->block_w / 16 <= 0) ? 1 : mobj->block_w / 16) + 0x7FF) / ((mobj->block_w / 16 <= 0) ? 1 : mobj->block_w / 16));
                    break;
                case 1:
                    gDPLoadBlock(branch_dl++, 6, 0, 0, (((mobj->block_w * mobj->block_h) + 1) >> 1) - 1,
                                 (((mobj->block_w / 8 <= 0) ? 1 : mobj->block_w / 8) + 0x7FF) / ((mobj->block_w / 8 <= 0) ? 1 : mobj->block_w / 8));
                    break;
                case 2:
                    gDPLoadBlock(branch_dl++, 6, 0, 0, (mobj->block_w * mobj->block_h) - 1,
                                 ((((mobj->block_w * 2) / 8 <= 0) ? 1 : (mobj->block_w * 2) / 8) + 0x7FF) / (((mobj->block_w * 2) / 8 <= 0) ? 1 : (mobj->block_w * 2) / 8));
                    break;
                case 3:
                    gDPLoadBlock(branch_dl++, 6, 0, 0, (mobj->block_w * mobj->block_h) - 1,
                                 ((((mobj->block_w * 4) / 8 <= 0) ? 1 : (mobj->block_w * 4) / 8) + 0x7FF) / (((mobj->block_w * 4) / 8 <= 0) ? 1 : (mobj->block_w * 4) / 8));
                    break;
                }
                gDPLoadSync(branch_dl++);
            }
        }
        if (flags & 0x11) {
            gDPSetTextureImage(branch_dl++, mobj->fmt, mobj->siz, 1, mobj->sprites[mobj->texture_id]);
        }
        if (flags & 0x20) {
            uls = (ABSF(scau) > EPS) ? (((mobj->unk14 * trau) + mobj->unk12) / scau) * 4.0F : 0.0F;
            ult = (ABSF(scav) > EPS) ? (((((1.0F - scav) - trav) * mobj->unk16) + mobj->unk12) / scav) * 4.0F : 0.0F;
            gDPSetTileSize(branch_dl++, 0, uls, ult, ((mobj->unk14 - 1) << 2) + uls, ((mobj->unk16 - 1) << 2) + ult);
        }
        if (flags & 0x40) {
            uls = (ABSF(scau) > EPS) ? (((mobj->unk40 * scrollu) + mobj->unk12) / scau) * 4.0F : 0.0F;
            ult = (ABSF(scav) > EPS) ? (((((1.0F - scav) - scrollv) * mobj->unk42) + mobj->unk12) / scav) * 4.0F : 0.0F;
            gDPSetTileSize(branch_dl++, 1, uls, ult, ((mobj->unk40 - 1) << 2) + uls, ((mobj->unk42 - 1) << 2) + ult);
        }
        if (flags & 0x80) {
            s = (ABSF(scau) > EPS) ? (2097152.0F / mobj->unk10) / scau : 0.0F;
            t = (ABSF(scav) > EPS) ? (2097152.0F / mobj->unk10) / scav : 0.0F;
            if (s > 0xFFFF) {
                s = 0xFFFF;
            }
            if (t > 0xFFFF) {
                t = 0xFFFF;
            }
            gSPTexture(branch_dl++, s, t, 0, 0, 1);
        }
        gSPEndDisplayList(branch_dl++);
    }
    D_8004A404 = (u32)branch_dl;
}
