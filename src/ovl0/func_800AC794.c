#include "common.h"

typedef struct { u8 b0, b1, b2, b3; u16 h4, h6; s32 w8, wC; } In;
typedef struct {
    s16 objX;
    u16 scaleW;
    u16 imageW;
    u16 paddingX;
    s16 objY;
    u16 scaleH;
    u16 imageH;
    u16 paddingY;
    u16 imageStride;
    u16 imageAdrs;
    u8 imageFmt;
    u8 imageSiz;
    u8 imagePal;
    u8 imageFlags;
} ObjSprite;
extern u8 D_800D4E60[];

void func_800AC794(ObjSprite *o, In *i) {
    s32 v = (i->h4 + D_800D4E60[i->b1]) & ~D_800D4E60[i->b1];

    o->objX = o->objY = 0;
    o->scaleW = o->scaleH = 0x400;
    o->imageW = i->h4 << 5;
    o->imageH = i->h6 << 5;
    o->paddingX = o->paddingY = 0;
    o->imageStride = v >> (4 - i->b1);
    o->imageAdrs = 0;
    o->imageFmt = i->b0;
    o->imageSiz = i->b1;
    o->imagePal = 0;
    o->imageFlags = 0;
}
