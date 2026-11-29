#include "common.h"

typedef struct { s16 unk0; u8 pad[0x1A]; } S1C;
extern S1C D_80124E2C[];
extern u16 D_800E77A0[];

typedef struct { u8 pad[0x26]; u16 unk26; } Snd;
typedef struct {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3[0x98 - 3];
    Snd *unk98;
    u16 unk9C;
} Obj4C;
typedef struct { s32 unk0; u8 pad[0x48]; Obj4C *unk4C; } Ent;
typedef struct { s32 pad; Ent *unk4; } Arg0;

void func_80023A28(Snd *);
void func_800A77E8(s32, Snd **, u16 *);
void func_800B0F28(Arg0 *, s32, f32);
void func_800BB468(u32, s32);
s32 func_8011E244(void);

void func_80114E80(Arg0 *arg0, s32 arg1, f32 arg2) {
    Ent *ent = arg0->unk4;
    Obj4C *obj = ent->unk4C;
    s16 id;
    Obj4C *obj2;

    func_800B0F28(arg0, arg1, arg2);
    switch (arg1) {
    case 0:
        if (arg2 != 0.0f) {
            if (obj->unk98 == NULL) {
                id = D_80124E2C[D_800E77A0[ent->unk0]].unk0;
                if (id != -1) {
                    func_800A77E8(id, &obj->unk98, &obj->unk9C);
                }
            }
        } else if (obj->unk98 != NULL) {
            if (obj->unk98->unk26 == obj->unk9C) {
                func_80023A28(obj->unk98);
            }
            obj->unk98 = NULL;
        }
        break;
    case 1:
        if (arg2 != 0.0f) {
            obj->unk2 &= ~1;
        } else {
            obj->unk2 |= 1;
        }
        break;
    case 2:
        obj2 = ent->unk4C;
        if (func_8011E244() == obj2->unk0) {
            func_800BB468(arg2, 0);
        }
        break;
    }
}
