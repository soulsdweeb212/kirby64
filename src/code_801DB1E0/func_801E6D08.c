#include "common.h"

extern s32 *D_8004A7C4;
extern s32 D_800DDC50[];
extern char D_801F4528;
extern s32 D_800E5F90[];
extern f32 D_800E6BD0[];
extern s32 D_800E8E60[];
typedef struct { u8 b0; char pad[0x23]; f32 f24; } Src;
typedef struct { char pad0[0x3C]; u8 flag; } Obj3C;
typedef struct { char p[0x10]; s32 v10; } Inner;
typedef struct { char p[0x80]; s32 a80; Inner *a88; } Obj;
extern Obj *D_800E1B50[];
extern Src *D_800E9AA0[];
extern s32 D_800E6310[];
extern Obj3C *D_800E1B50b[];
void func_800A447C(s32, s32, void *);
void func_80199F1C();
void func_800F98EC(s32, f32, void *);
void func_800FF0C4(s32);
void func_801A2558(s32);

void func_801E6CAC(void) {
    if (D_800E6310[*D_8004A7C4] != 0 && ((Obj3C *)D_800E1B50[*D_8004A7C4])->flag == 0) {
        func_80199F1C();
    }
}

void func_801E6D08(s32 a) {
    func_800A447C(D_800DDC50[*D_8004A7C4], 3, &D_801F4528);
}

void func_801E5CF0(f32 f) {
    Obj *o = D_800E1B50[*D_8004A7C4];
    Src *s = D_800E9AA0[*D_8004A7C4];
    D_800E5F90[*D_8004A7C4] = s->b0;
    D_800E6BD0[*D_8004A7C4] = s->f24;
    D_800E8E60[*D_8004A7C4] = 0;
    func_800F98EC(*D_8004A7C4, f, s);
    func_801A2558(o->a88->v10);
    func_800FF0C4(o->a80);
}
