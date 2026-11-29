#include "common.h"

typedef struct Node { struct Node *next; } Node;
extern Node *D_800DD6E0;
extern Node *D_800DD6E4;
extern Node **D_800DD6E8;
extern Node *D_800DD6EC;
extern Node **D_800DD6F0;

typedef struct {
    u16 imageX; u16 imageW; s16 frameX; u16 frameW;
    u16 imageY; u16 imageH; s16 frameY; u16 frameH;
    void *imagePtr; u16 imageLoad; u8 imageFmt; u8 imageSiz;
    u16 imagePal; u16 imageFlip; u16 scaleW; u16 scaleH; s32 imageYorig;
} BgS;
typedef struct { u8 fmt; u8 siz; u8 unk2; u16 w; u16 h; void *ptr; } BgSrc;
void func_80035B20(BgS *);
extern u8 D_800D4E60[];

Node *func_800AC5B0(void) {
    Node *p = D_800DD6E0;
    if (p == NULL) {
        return NULL;
    }
    D_800DD6E0 = p->next;
    return p;
}

void func_800AC610(void) {
    if (D_800DD6EC) {
        *D_800DD6F0 = D_800DD6E0;
        D_800DD6E0 = D_800DD6EC;
        D_800DD6EC = NULL;
        D_800DD6F0 = NULL;
    }
    if (D_800DD6E4) {
        D_800DD6EC = D_800DD6E4;
        D_800DD6F0 = D_800DD6E8;
        D_800DD6E4 = NULL;
        D_800DD6E8 = NULL;
    }
}

void func_800AC688(BgS *bg, BgSrc *src) {
    bg->imageX = 0;
    bg->imageY = 0;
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
    u8 m = D_800D4E60[src->siz];
    s32 w = (src->w + m) & ~m;
    bg->imageX = 0;
    bg->imageY = 0;
    bg->frameW = src->w << 2;
    bg->imageW = w << 2;
    bg->frameH = bg->imageH = src->h << 2;
    bg->frameX = bg->frameY = 0;
    bg->imagePtr = src->ptr;
    bg->imageLoad = 0xFFF4;
    bg->imageFmt = src->fmt;
    bg->imageSiz = src->siz;
    bg->imagePal = 0;
    bg->imageFlip = 0;
    bg->scaleW = bg->scaleH = 0x400;
    bg->imageYorig = 0;
}
