#include "common.h"

typedef struct AObj {
    /* 0x00 */ struct AObj *next;
    /* 0x04 */ u8 paramID;
    /* 0x05 */ u8 kind;
    /* 0x08 */ f32 Rduration;
    /* 0x0C */ f32 timer;
    /* 0x10 */ f32 startVal;
    /* 0x14 */ f32 goalVal;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 goalSpeed;
    /* 0x20 */ s32 *unk20;
} AObj;

extern f32 sqrtf(f32);

#define SQ(x) ((x) * (x))
#define TAKE_MAX(a, b) \
    if ((a) < (b))     \
    (a) = (b)

void func_8000E818(s32 track, f32 translate, f32 rotate, f32 scale, f32 *arg4, AObj *aobj) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 unused;
    f32 value;

    switch (track) {
        case 1:
        case 2:
        case 3:
            value = rotate;
            break;
        case 5:
        case 6:
        case 7:
            value = translate;
            break;
        case 8:
        case 9:
        case 10:
            value = scale;
            break;
    }

    if (value != 0.0F) {
        if (1) {
        }

        sp3C = (2.0f * aobj->speed) + aobj->goalSpeed;
        sp38 = ((-6.0f) * value) * (aobj->goalVal - aobj->startVal);

        if (sp38 < SQ(sp3C)) {
            sp34 = (sqrtf(SQ(sp3C) - sp38) + -sp3C) / value;
            TAKE_MAX(*arg4, sp34);
            sp34 = (-sp3C - sqrtf(SQ(sp3C) - sp38)) / value;
            TAKE_MAX(*arg4, sp34);
        } else if (SQ(sp3C) + -sp38 == (0, 0.0f)) {
            sp34 = -sp3C / value;
            TAKE_MAX(*arg4, sp34);
        }

        if (SQ(sp3C) + sp38 > 0.0F) {
            sp34 = (sqrtf(SQ(sp3C) + sp38) + -sp3C) / -value;
            TAKE_MAX(*arg4, sp34);
            sp34 = (-sp3C - sqrtf(SQ(sp3C) + sp38)) / -value;
            TAKE_MAX(*arg4, sp34);
        } else if (SQ(sp3C) + sp38 == (0, 0.0f)) {
            sp34 = -sp3C / -value;
            TAKE_MAX(*arg4, sp34);
        }

        sp3C = -(aobj->speed + (2.0f * aobj->goalSpeed));
        sp38 = (-6.0f * value) * (aobj->startVal - aobj->goalVal);

        if (sp38 < SQ(sp3C)) {
            sp34 = (sqrtf(SQ(sp3C) - sp38) + -sp3C) / value;
            TAKE_MAX(*arg4, sp34);
            sp34 = (-sp3C - sqrtf(SQ(sp3C) - sp38)) / value;
            TAKE_MAX(*arg4, sp34);
        } else if (SQ(sp3C) + -sp38 == (0, 0.0f)) {
            sp34 = -sp3C / value;
            TAKE_MAX(*arg4, sp34);
        }

        if ((SQ(sp3C) + sp38) > 0.0f) {
            sp34 = (sqrtf(SQ(sp3C) + sp38) + -sp3C) / -value;
            TAKE_MAX(*arg4, sp34);
            sp34 = (-sp3C - sqrtf(sp38 + SQ(sp3C))) / -value;
            TAKE_MAX(*arg4, sp34);
        } else if ((SQ(sp3C) + sp38) == (0, 0.0f)) {
            sp34 = -sp3C / -value;
            TAKE_MAX(*arg4, sp34);
        }
    }
}
