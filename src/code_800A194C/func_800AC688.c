#include "common.h"

typedef struct {
    u16 imageX; u16 imageW; s16 frameX; u16 frameW;
    u16 imageY; u16 imageH; s16 frameY; u16 frameH;
    void *imagePtr; u16 imageLoad; u8 imageFmt; u8 imageSiz;
    u16 imagePal; u16 imageFlip; u16 scaleW; u16 scaleH; s32 imageYorig;
} BgS;
typedef struct { u8 fmt; u8 siz; u8 unk2; u16 w; u16 h; void *ptr; } BgSrc;
void func_80035B20(BgS *);
extern u8 D_800D4E60[];

void func_800AC688(BgS *bg, BgSrc *src) {
    bg->imageX = bg->imageY = 0;
    bg->frameW = bg->imageW = src->w << 2;
    bg->frameH = bg->imageH = src->h << 2;
    bg->frameX = bg->frameY = 0;
    bg->imagePtr = src->ptr;
    bg->imageLoad = 0xFFF4;
    bg->imageFmt = src->fmt;
    bg->imageSiz = src->siz;
    bg->imagePal = 0;
    bg->imageFlip = 0;
    func_80035B20(bg);
}

void func_800AC700(BgS *bg, BgSrc *src) {
    s32 w;
    u8 m;
    m = D_800D4E60[src->siz];
    w = (src->w + m) & ~m;
    bg->imageX = bg->imageY = 0;
    bg->frameW = src->w << 2;
    bg->imageW = w << 2;
    bg->frameH = bg->imageH = src->h << 2;
    bg->frameX = bg->frameY = 0;
    bg->imagePtr = src->ptr;
    bg->imageLoad = 0xFFF4;
    bg->imageFmt = src->fmt;
    bg->imageSiz = src->siz;
    bg->imagePal = bg->imageFlip = 0;
    bg->scaleW = bg->scaleH = 0x400;
    bg->imageYorig = 0;
}
