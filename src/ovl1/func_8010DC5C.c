#include "common.h"

typedef struct Node { struct Node *next; } Node;
extern Node *D_8012BD4C;

typedef struct { u16 unk0; u16 unk2; } S_80124770;
extern S_80124770 D_80124770[];
typedef struct { u8 pad[0xE]; u16 unkE; u16 unk10; u16 unk12; } S_DC24;

void func_8010DB64(void *arg0, s32 arg1, f32 *arg2);

typedef struct { u8 pad[0xC]; f32 min[3]; f32 max[3]; } BBox;

Node *func_8010DC5C(void) {
    Node *p = D_8012BD4C;
    if (p == NULL) {
        return NULL;
    }
    D_8012BD4C = p->next;
    return p;
}



