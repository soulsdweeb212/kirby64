#include "common.h"

typedef struct { f32 x, y, z; } Vec3f;
typedef struct Node {
    u8 pad0[0x1C];
    Vec3f rot;
    u8 pad28[8];
    Vec3f pos;
    u8 pad3C[4];
    Vec3f scale;
    u8 pad4C[9];
    u8 b55;
    u8 pad56[0x16];
    s32 f6C;
    u8 pad70[4];
    f32 f74;
} Node;
typedef struct {
    u8 pad[0x3C];
    Node *n;
    f32 f40;
} Head;
typedef struct {
    s32 pad0;
    s32 pad4;
    Vec3f rot;
    Vec3f pos;
    Vec3f scale;
} Src;
extern f32 D_80040880;
void func_8000C10C(Node *, s32, f32);
void func_8000E554(s32, Node *, f32 *, s32, s32, Src *, s32, s32, s32 *, s32 *);
Node *func_8000BE90(Node *);

void func_8000F230(Head *arg0, s32 *arg1, f32 arg2, Src *arg3) {
    Node *s0;
    s32 i;
    f32 sp84;
    f32 minv;
    s32 sp7C;
    s32 sp70[3];
    s32 flag;

    s0 = arg0->n;
    sp7C = 0;
    flag = 1;
    arg0->f40 = arg2;
    if (s0 != NULL) {
        minv = D_80040880;
        do {
            if (*arg1 != 0) {
                func_8000C10C(s0, *arg1, arg2);
                s0->b55 = flag;
                flag = 0;
                for (i = 1; i != 11; i++) {
                    if (i != 4) {
                        func_8000E554(0, s0, &sp84, 0, s0->f6C, arg3, i, 0, sp70, &sp7C);
                        switch (i) {
                            case 1: s0->pos.x = sp84; break;
                            case 2: s0->pos.y = sp84; break;
                            case 3: s0->pos.z = sp84; break;
                            case 5: s0->rot.x = sp84; break;
                            case 6: s0->rot.y = sp84; break;
                            case 7: s0->rot.z = sp84; break;
                            case 8: s0->scale.x = sp84; break;
                            case 9: s0->scale.y = sp84; break;
                            case 10: s0->scale.z = sp84; break;
                        }
                    }
                }
            } else {
                s0->f74 = minv;
                s0->b55 = 0;
                if (arg3 != NULL) {
                    s0->rot = arg3->rot;
                    s0->pos = arg3->pos;
                    s0->scale = arg3->scale;
                }
            }
            arg1++;
            if (arg3 != NULL) {
                arg3++;
            }
        } while ((s0 = func_8000BE90(s0)) != NULL);
    }
}
