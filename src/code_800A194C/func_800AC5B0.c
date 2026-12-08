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



