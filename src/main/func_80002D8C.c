#include "common.h"

typedef struct {
    u32 romStart;
    u32 romEnd;
    u32 ramStart;
    u32 textStart;
    u32 textEnd;
    u32 dataStart;
    u32 dataEnd;
    u32 bssStart;
    u32 bssEnd;
} Overlay;

void func_80002BD0(void *, u32, u32, u32, s32);
void func_8002E8B0(void *, s32);
void func_80033B10(void *, s32);
void func_80033B90(void *, s32);
extern void *D_80048CF0;

void func_80002D8C(Overlay *ovl) {
    if (ovl->textEnd - ovl->textStart) {
        func_80033B10((void *)ovl->textStart, ovl->textEnd - ovl->textStart);
        func_80033B90((void *)ovl->textStart, ovl->textEnd - ovl->textStart);
    }
    if (ovl->dataEnd - ovl->dataStart) {
        func_80033B90((void *)ovl->dataStart, ovl->dataEnd - ovl->dataStart);
    }
    if (ovl->romEnd - ovl->romStart) {
        func_80002BD0(D_80048CF0, ovl->romStart, ovl->ramStart, ovl->romEnd - ovl->romStart, 0);
    }
    if (ovl->bssEnd - ovl->bssStart) {
        func_8002E8B0((void *)ovl->bssStart, ovl->bssEnd - ovl->bssStart);
    }
}
