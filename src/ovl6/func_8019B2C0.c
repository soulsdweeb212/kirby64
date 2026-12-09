#include "common.h"

typedef struct { u8 pad[0x30]; f32 f30; f32 f34; f32 f38; } Xform;
typedef struct { u8 pad[0x10]; Xform *xf; } Model;
typedef struct { u8 pad[0x3C]; Model *model; } Actor;
typedef struct { u8 pad[0x78]; s32 anim; } ActorData;
f32 func_800F8824(s32, s32);
extern s32 *D_8004A7C4;
extern Actor *D_800DE350[];
extern s32 D_800E17D0[];
extern ActorData *D_800E1B50[];
extern f32 D_800E6A10[];
extern s32 D_800E8920[];

void func_8019B2C0(s32 mode) {
    ActorData *d = D_800E1B50[*D_8004A7C4];
    f32 v;

    if (d->anim != 0) {
        if (D_800E8920[*D_8004A7C4] == 0) {
            v = 0.0f;
        } else {
            v = func_800F8824(d->anim, D_800E17D0[*D_8004A7C4]);
        }
        switch (mode) {
            case 1:
                D_800DE350[*D_8004A7C4]->model->xf->f30 = -v;
                break;
            case 2:
                v *= D_800E6A10[*D_8004A7C4];
                D_800DE350[*D_8004A7C4]->model->xf->f38 = v;
                break;
        }
    }
}
