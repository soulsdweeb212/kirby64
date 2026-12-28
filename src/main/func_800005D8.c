#include "common.h"

typedef struct OSThread_s { u8 pad[0x1B0]; } OSThread;

void func_80038980(s32 pri);
s32 func_80035A20(void);
void func_80002EBC(void);
void func_80032280(s32 pri, void *mq, void *msgs, s32 count);
void func_80002BA0(void);
void func_80002E48(u32 romAddr, void *dst, u32 size);
void func_80000480(void);
void func_800004B0(void);
void func_80033AE0(void *mq, void *msgs, s32 count);
void func_8002FBE0(OSThread *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void func_80038CD0(OSThread *t);
s32 func_8002D500(void *mq, void *msg, s32 flag);
void func_800076D0(void);
void func_80002D8C(void *ovl);
void func_800A377C(s32);

void func_80002598(void *);
void func_8001FD64(void *);
void func_800051E0(void *);

extern s32 D_80048CF0;
extern u8 D_80048AE8[];
extern u8 D_80048A20[];
extern u64 D_80048900[];
extern u8 D_80048A08[];
extern u8 D_80048A04[];
extern OSThread D_80043040;
u64 D_80043228[121];
extern u64 D_800435F0[];
u64 D_800437D8[185];
extern u64 D_80043DA0[];
extern OSThread D_80047F50;
u64 D_80048138[249];
extern u8 D_8003DC70[];

void func_800005D8(void *arg) {
    OSThread *t;

    func_80038980(0xFE);
    D_80048CF0 = func_80035A20();
    func_80002EBC();
    func_80032280(0x96, D_80048AE8, D_80048A20, 0x32);
    func_80002BA0();
    func_80002E48(0xB0000B70, D_80048900, 0x100);
    func_80000480();
    func_800004B0();
    func_80033AE0(D_80048A08, D_80048A04, 1);

    func_8002FBE0(&D_80043040, 3, func_80002598, NULL, D_800435F0, 120);
    func_80038CD0((t = &D_80043040, D_80043228[0] = 0xFEDCBA98, t));
    func_8002D500(D_80048A08, NULL, 1);

    func_8002FBE0((OSThread *)D_800435F0, 4, func_8001FD64, NULL, D_80043DA0, 110);
    func_80038CD0((t = (OSThread *)D_800435F0, D_800437D8[0] = 0xFEDCBA98, t));
    func_8002D500(D_80048A08, NULL, 1);

    func_8002FBE0(&D_80047F50, 6, func_800051E0, NULL, D_80048900, 115);
    func_80038CD0((t = &D_80047F50, D_80048138[0] = 0xFEDCBA98, t));
    func_8002D500(D_80048A08, NULL, 1);

    func_800076D0();
    func_80002D8C(D_8003DC70);
    func_800A377C(0);
}
