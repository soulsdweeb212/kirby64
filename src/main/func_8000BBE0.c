#include "common.h"

typedef struct Nd { struct Nd *next; } Nd;
typedef struct Ow { u8 p0[0x3C]; void *list; u8 p40[0x40]; s32 f80; s32 f84; } Ow;
extern Ow *D_8004A7C4;
extern Nd *D_8004A578[32];
extern Nd *D_8004A5F8[];
extern void func_8000A29C(Nd *);
extern void func_80009DF4(void *);
extern void *func_8000A180(s32, s32, u8);
extern void func_8000A5FC(void *, s32, u8, s32, s32);
extern void func_8000A764(void *, s32, s32, s32, s32);
extern Ow *func_80009C38(void *, s32);
extern Ow *func_80009F7C(void *);
extern void func_8000B8C0(Ow *);
extern void func_8000B950(Ow *);
extern void func_80008A18(void *, s32, u8, s32);

void func_8000BC34(void);

void func_8000BBE0(Ow *o) {
    if (o == NULL) {
        o = D_8004A7C4;
    }
    while (o->list != NULL) {
        func_80009DF4(o->list);
    }
}


