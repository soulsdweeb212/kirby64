#include "common.h"

void func_80000900(void);
extern s32 D_80048B8C;
extern s32 D_80048B9C;
extern s32 D_80048BA4;

void func_80000908(void) {
loop:
    if (D_80048B8C != 0 || D_80048BA4 != 0 || D_80048B9C != 0) {
        func_80000900();
        goto loop;
    }
}

typedef struct OSThread_s OSThread;
void func_8002FBE0(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void func_800300A0(void);
void func_80038CD0(OSThread *t);
void func_80022D98(void);
void func_80033EE0(OSThread *t, s32 pri);
void func_800005D8(void *);
void func_800007C8(void *arg);

extern u64 D_80042BC8;
extern OSThread D_80042D90;
extern u64 D_80042F78;
extern u8 D_80043040[];
extern u8 D_80048B00[];

void main(void) {
    D_80042BC8 = 0xFEDCBA98;
    func_800300A0();
    func_8002FBE0(&D_80042D90, 1, func_800007C8, D_80048B00, D_80043040, 0x7F);
    D_80042F78 = 0xFEDCBA98;
    func_80038CD0(&D_80042D90);
}

extern s32 D_8003DC94;
extern OSThread D_80043DA0;
extern u64 D_80043F88;
extern u8 D_80047F50[];

void func_800007C8(void *arg) {
    func_80022D98();
    func_8002FBE0(&D_80043DA0, 5, func_800005D8, arg, D_80047F50, 0x32);
    D_80043F88 = 0xFEDCBA98;
    if (D_8003DC94 == 0) {
        func_80038CD0(&D_80043DA0);
    }
    func_80033EE0(NULL, 0);
    while (1) {
    }
}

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
void func_8002E8B0(u32, u32);
void func_80033B10(u32, u32);
void func_80033B90(u32, u32);
extern void *D_80048CF0;

void func_80002D8C(Overlay *ovl) {
    u32 size;

    size = ovl->textEnd - ovl->textStart;
    if (size != 0) {
        func_80033B10(ovl->textStart, size);
        func_80033B90(ovl->textStart, ovl->textEnd - ovl->textStart);
    }
    size = ovl->dataEnd - ovl->dataStart;
    if (size != 0) {
        func_80033B90(ovl->dataStart, size);
    }
    size = ovl->romEnd - ovl->romStart;
    if (size != 0) {
        func_80002BD0(D_80048CF0, ovl->romStart, ovl->ramStart, size, 0);
    }
    size = ovl->bssEnd - ovl->bssStart;
    if (size != 0) {
        func_8002E8B0(ovl->bssStart, size);
    }
}
