#include "common.h"

void func_80109BF0(void *arg0, void *arg1, s32 arg2);
extern u8 D_8012BCA0[];
extern s32 D_8012D940;
typedef struct { u8 b7 : 1; u8 rest : 7; } BitByte;
extern BitByte D_8012BD00;

typedef struct { u8 pad[0x14]; u8 *unk14; } Model;
typedef struct { Model *unk0; u8 pad[0xB4]; } Entry_B8;
extern Entry_B8 D_8012D94C[];
extern Model *D_80129410;

typedef struct { u8 pad[6]; u16 unk6; u16 unk8; } Arg0S;

void func_80109DD8(void *arg0);

void func_80109E00(void *arg0) {
    s32 tmp = D_8012D940;
    D_8012D940 = 0;
    func_80109BF0(arg0, D_8012BCA0, 8);
    D_8012D940 = tmp;
}


