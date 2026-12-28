#include "common.h"
typedef struct Msg { s32 type; s32 prio; u8 pad[0x1C]; void *cfb[3]; } Msg;
extern void *D_8004A518[3];
void func_80000980(Msg *);

void func_80007944(void *arg0, void *arg1, void *arg2) {
    Msg m;

    m.type = 5;
    m.prio = 100;
    D_8004A518[0] = m.cfb[0] = arg0;
    D_8004A518[1] = m.cfb[1] = arg1;
    D_8004A518[2] = m.cfb[2] = arg2;
    func_80000980(&m);
}
