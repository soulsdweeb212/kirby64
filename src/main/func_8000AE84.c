#include "common.h"

typedef struct N1C0 { struct N1C0 *next; u8 pad[0x1C0 - 4]; } N1C0;
typedef struct N24 { struct N24 *next; u8 pad[0x24 - 4]; } N24;
typedef struct N48 { struct N48 *next; u8 pad[0x48 - 4]; } N48;
typedef struct NA8 { struct NA8 *next; u8 pad[0xA8 - 4]; } NA8;
typedef struct NStack { struct NStack *next; } NStack;
typedef struct NV4 { s32 unk0; struct NV4 *next; } NV4;
typedef struct NV { struct NV *next; } NV;
typedef struct {
    N1C0 *threads; s32 numThreads; u32 stackSize; NStack *stacks; u32 numStacks; s32 unk14;
    N24 *unk18; s32 unk1C; NV4 *unk20; s32 unk24; s32 unk28; N48 *unk2C; s32 unk30; s32 unk34;
    N24 *unk38; s32 unk3C; NA8 *unk40; s32 unk44; NV *unk48; s32 unk4C; s32 unk50; NV *unk54;
    s32 unk58; s32 unk5C; NV *unk60; s32 unk64; s32 unk68;
} OMSetup;
void func_8001479C(void);
void func_80017B34(s32);
void func_80033AE0(void *, void *, s32);
extern s32 D_8003DE54;
extern N1C0 *D_8004A540;
extern s32 D_8004A544;
extern s32 D_8004A548;
extern u32 D_8004A54C;
extern s32 D_8004A550;
extern NStack *D_8004A554;
extern s32 D_8004A558;
extern N24 *D_8004A55C;
extern void *D_8004A560[4];
extern s32 D_8004A570;
extern void *D_8004A578[32];
extern void *D_8004A5F8[32];
extern NV4 *D_8004A678;
extern void *D_8004A680[33];
extern void *D_8004A708[33];
extern s32 D_8004A78C;
extern N48 *D_8004A790;
extern s32 D_8004A794;
extern s32 D_8004A798;
extern N24 *D_8004A79C;
extern s32 D_8004A7A0;
extern NA8 *D_8004A7A4;
extern NV *D_8004A7AC;
extern s32 D_8004A7B0;
extern NV *D_8004A7B4;
extern s32 D_8004A7B8;
extern NV *D_8004A7BC;
extern s32 D_8004A7C0;
extern u8 D_8004A7D8[];
extern u8 D_8004A7E0[];
void func_8000AE84(OMSetup *setup) {
    s32 i;
    N1C0 *t;
    NStack *st;
    N24 *n24;
    NV4 *nv4;
    N48 *n48;
    NA8 *na8;
    NV *nv;

    D_8004A54C = setup->stackSize;
    D_8004A550 = setup->unk14;
    if (setup->numThreads != 0) {
        D_8004A540 = t = setup->threads;
        for (i = 0; i < setup->numThreads - 1; i++) { t->next = t + 1; t = t + 1; }
        t->next = NULL;
    } else {
        D_8004A540 = NULL;
    }
    if (setup->numStacks != 0 && setup->stackSize != 0) {
        D_8004A554 = st = setup->stacks;
        for (i = 0; i < setup->numStacks - 1; i++) {
            st->next = (NStack *)((u32)st + D_8004A54C + 8);
            st = (NStack *)((u32)st + D_8004A54C + 8);
        }
        st->next = NULL;
    } else {
        D_8004A554 = NULL;
    }
    if (setup->unk1C != 0) {
        D_8004A55C = n24 = setup->unk18;
        for (i = 0; i < setup->unk1C - 1; i++) { n24->next = n24 + 1; n24 = n24 + 1; }
        n24->next = NULL;
    } else {
        D_8004A55C = NULL;
    }
    for (i = 0; i < 4; i++) { D_8004A560[i] = NULL; }
    if (setup->unk24 != 0) {
        D_8004A678 = nv4 = setup->unk20;
        for (i = 0; i < setup->unk24 - 1; i++) { nv4->next = (NV4 *)((u32)nv4 + setup->unk28); nv4 = nv4->next; }
        nv4->next = NULL;
    } else {
        D_8004A678 = NULL;
    }
    D_8004A798 = setup->unk34;
    if (setup->unk30 != 0) {
        D_8004A790 = n48 = setup->unk2C;
        for (i = 0; i < setup->unk30 - 1; i++) { n48->next = n48 + 1; n48 = n48 + 1; }
        n48->next = NULL;
    } else {
        D_8004A790 = NULL;
    }
    if (setup->unk3C != 0) {
        D_8004A79C = n24 = setup->unk38;
        for (i = 0; i < setup->unk3C - 1; i++) { n24->next = n24 + 1; n24 = n24 + 1; }
        n24->next = NULL;
    } else {
        D_8004A79C = NULL;
    }
    if (setup->unk44 != 0) {
        D_8004A7A4 = na8 = setup->unk40;
        for (i = 0; i < setup->unk44 - 1; i++) { na8->next = na8 + 1; na8 = na8 + 1; }
        na8->next = NULL;
    } else {
        D_8004A7A4 = NULL;
    }
    if (setup->unk4C != 0) {
        D_8004A7AC = nv = setup->unk48;
        for (i = 0; i < setup->unk4C - 1; i++) { nv->next = (NV *)((u32)nv + setup->unk50); nv = nv->next; }
        nv->next = NULL;
    } else {
        D_8004A7AC = NULL;
    }
    if (setup->unk58 != 0) {
        D_8004A7B4 = nv = setup->unk54;
        for (i = 0; i < setup->unk58 - 1; i++) { nv->next = (NV *)((u32)nv + setup->unk5C); nv = nv->next; }
        nv->next = NULL;
    } else {
        D_8004A7B4 = NULL;
    }
    if (setup->unk64 != 0) {
        D_8004A7BC = nv = setup->unk60;
        for (i = 0; i < setup->unk64 - 1; i++) { nv->next = (NV *)((u32)nv + setup->unk68); nv = nv->next; }
        nv->next = NULL;
    } else {
        D_8004A7BC = NULL;
    }
    for (i = 0; i < 32; i++) {
        D_8004A5F8[i] = NULL;
        D_8004A578[i] = NULL;
    }
    for (i = 0; i < 33; i++) {
        D_8004A708[i] = NULL;
        D_8004A680[i] = NULL;
    }
    func_8001479C();
    func_80033AE0(D_8004A7E0, D_8004A7D8, 1);
    D_8004A548 = D_8004A544 = D_8004A570 = D_8004A78C = D_8004A794 = D_8004A7A0 = D_8004A7B0 = D_8004A7B8 = D_8004A7C0 = 0;
    D_8004A558 = 0;
    func_80017B34(0);
    D_8003DE54 = 0;
}
