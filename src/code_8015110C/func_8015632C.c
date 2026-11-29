#include "common.h"

typedef struct { u8 pad[0x20]; f32 x; f32 y; } Obj_8015632C;
typedef struct { f32 x, y; } PosF_8015632C;
typedef struct { s32 x, y; } PosI_8015632C;
s32 func_801555AC(s32);
extern s32 D_800D6B88;
extern PosF_8015632C D_8015AF6C[];
extern PosF_8015632C D_8015B004[];
extern PosF_8015632C D_8015B03C[];
extern PosI_8015632C D_8015B34C[][3];
extern PosI_8015632C D_8015B5C4[][3];
extern s32 D_8015C6D4;
extern s32 D_8015C6DC;
extern s32 D_8015C6E0;
extern s32 D_8015C6E4;

void func_8015632C(Obj_8015632C *obj) {
    switch (D_8015C6DC) {
    case 0:
        if (func_801555AC(D_800D6B88)) {
            switch (D_8015C6D4) {
            case 0:
                obj->x = D_8015AF6C[D_800D6B88].x;
                obj->y = D_8015AF6C[D_800D6B88].y;
                break;
            case 1:
                obj->x = D_8015B004[D_800D6B88].x;
                obj->y = D_8015B004[D_800D6B88].y;
                break;
            case 2:
                obj->x = D_8015B03C[D_800D6B88].x;
                obj->y = D_8015B03C[D_800D6B88].y;
                break;
            }
        }
        break;
    case 1:
        obj->x = D_8015B34C[D_8015C6E0][D_800D6B88].x;
        obj->y = D_8015B34C[D_8015C6E0][D_800D6B88].y;
        break;
    case 2:
        obj->x = D_8015B5C4[D_8015C6E4][D_800D6B88].x;
        obj->y = D_8015B5C4[D_8015C6E4][D_800D6B88].y;
        break;
    }
}
