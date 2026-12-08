#include "common.h"

typedef struct Stack { struct Stack *next; u32 size; u64 stack[1]; } Stack;
typedef struct { u8 p0[8]; u8 thread[0x1B0]; u64 *stackPtr; u32 stackSize; } Thr;
typedef struct { u8 p0[0x10]; u32 pri; u8 kind; u8 paused; u8 p16[2]; void *gobj; void *exec; void (*func)(); } Proc;
extern Thr *func_80007F60(void);
extern Stack *func_80007FE4(void);
extern Proc *func_80008068(void *);
extern void func_800080C0(Proc *);
extern void func_8002309C(char *);
extern void func_8002FBE0(void *, s32, void (*)(), void *, u64 *, s32);
extern s32 D_8003DE50;
extern char D_80040314[];
extern char D_80040340[];
extern u32 D_8004A54C;
extern void *D_8004A7C4;

Proc *func_80008A18(void *gobj, void (*func)(), u8 kind, u32 pri) {
    Stack *stack;
    Thr *thr;
    Proc *proc;

    if (gobj == NULL) {
        gobj = D_8004A7C4;
    }
    proc = func_80008068(gobj);
    if (pri >= 4) {
        func_8002309C(D_80040314);
        while (TRUE) {}
    }
    proc->pri = pri;
    proc->kind = kind;
    proc->paused = 0;
    proc->gobj = gobj;
    proc->func = func;
    switch (kind) {
        case 0:
            thr = func_80007F60();
            proc->exec = thr;
            stack = func_80007FE4();
            thr->stackPtr = stack->stack;
            thr->stackSize = D_8004A54C;
            func_8002FBE0(thr->thread, D_8003DE50++, func, gobj, &thr->stackPtr[D_8004A54C / sizeof(u64)], 0x33);
            thr->stackPtr[7] = 0xFEDCBA98;
            if (D_8003DE50 >= 20000000) {
                D_8003DE50 = 10000000;
            }
            break;
        case 1:
            proc->exec = func;
            break;
        default:
            func_8002309C(D_80040340);
            while (TRUE) {}
    }
    func_800080C0(proc);
    return proc;
}
