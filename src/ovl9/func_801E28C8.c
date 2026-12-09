#include "common.h"

typedef struct Obj24 { u8 pad[0x8]; s32 unk8; } Obj24;
typedef struct ObjC88 { u8 pad[0x24]; Obj24 *unk24; } ObjC88;
typedef struct Ent { u8 pad[0x43]; u8 unk43; u8 pad2[0x88-0x44]; void *unk88; void *unk8C; } Ent;
typedef struct Msg { u8 unk0; u8 unk1; u8 unk2; u8 unk3; u8 pad[0x1C]; } Msg;

extern u32 *D_8004A7C4;
extern f32 D_800D6E5C;
extern s32 D_800DDC50[];
extern Ent *D_800E1B50[];
extern u8 D_800E7880[];
extern f32 D_800E7B20[];
extern s32 D_800E83E0[];
extern s32 D_800E98E0[];
extern s32 D_800EBBE0[];

void func_800BC11C(f32);
s32 func_80110150(Msg *);
s32 func_80110B00(Msg *);
s32 func_80110FD4(Msg *);
void func_80111550(s32);
ObjC88 *func_80111C88(void *, s32, Ent *);
void func_80111ECC(ObjC88 *);
s32 func_801DBF70(s32, f32);

s32 func_801E28C8(s32 arg0) {
    Msg msg;
    void *p;
    Ent *ent;
    ObjC88 *obj;
    s32 id;

    ent = D_800E1B50[*D_8004A7C4];
    p = ent->unk88;
    if (p == NULL) {
        return 0;
    }
    func_80111550(*D_8004A7C4);
    obj = func_80111C88(ent->unk8C, *D_8004A7C4, ent);
    if (obj != NULL) {
        if (arg0 != 0) {
            obj->unk24->unk8 = arg0;
        }
        func_80111ECC(obj);
    }
    if (func_80110150(&msg)) {
        D_800E83E0[*D_8004A7C4] = msg.unk2;
        ent->unk43 = msg.unk3;
    } else if (func_80110B00(&msg)) {
        D_800E83E0[*D_8004A7C4] = msg.unk2;
        ent->unk43 = msg.unk3;
    } else if (func_80110FD4(&msg)) {
        if (msg.unk2 == 10) {
            D_800E83E0[*D_8004A7C4] = 0;
            ent->unk43 = 0;
        } else {
            D_800E83E0[*D_8004A7C4] = msg.unk2;
            ent->unk43 = msg.unk3;
        }
    } else {
        D_800E83E0[*D_8004A7C4] = 0;
        ent->unk43 = 0;
    }
    if (D_800E7880[*D_8004A7C4] == 7) {
        if (D_800E83E0[*D_8004A7C4] == 1 && D_800D6E5C != 0.0f) {
            func_800BC11C(D_800E7B20[*D_8004A7C4]);
        }
        if (D_800E83E0[*D_8004A7C4] == 2) {
            id = func_801DBF70(6, 0.0f);
            D_800EBBE0[*D_8004A7C4] = id;
            if (id != -1) {
                D_800E98E0[D_800EBBE0[*D_8004A7C4]] = (D_800DDC50[*D_8004A7C4] < 10) ? 0 : 1;
                if (D_800D6E5C != 0.0f) {
                    func_800BC11C(D_800E7B20[*D_8004A7C4]);
                }
            }
        }
    }
    return D_800E83E0[*D_8004A7C4];
}
