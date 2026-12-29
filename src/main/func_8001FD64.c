#include "common.h"
typedef struct { u32 w0, w1; } Acmd;
typedef struct { u32 w[26]; } Struct68;
typedef struct {
    s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
    void *unk20; s32 unk24; u32 unk28; s32 unk2C; void *unk30; s32 unk34; void *unk38; s32 unk3C;
    void *unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; Acmd *unk58; s32 unk5C; s32 unk60; s32 unk64;
} AudTask;
typedef struct { u8 pad[0x10]; u16 unk10; } UnkA;
typedef struct { u8 pad[0x34]; s32 unk34; } UnkSeqP;
typedef struct { u8 *offset; s32 len; } SeqData;
typedef struct { s16 revision; s16 seqCount; SeqData seqArray[1]; } SeqFile;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Struct10;

void func_8001E724(u8 *, void *, s32);
void func_8001F24C(void);
void func_8001F2E0(void);
void func_8001F81C(void);
void func_800208D4(void);
void func_80020C88(void);
void func_800232B0(UnkSeqP *, u8, u8);
void func_80025B74(void *, void *);
Acmd *func_800299F8(Acmd *, s32 *, void *, s32);
void func_8002A138(void *);
void func_8002CD60(UnkSeqP *, void *);
void func_8002CF00(UnkSeqP *, s16);
void func_8002D0A0(UnkSeqP *);
void func_8002D180(UnkSeqP *);
void func_8002D2F0(void *, void *, s32);
void func_8002D500(void *, void *, s32);
void *func_8002FFA0(void *);
u32 func_800314D0(void);
u64 func_80034610(void);
void func_80038CA0(void);
void func_80038E80(void *, s32);
extern u64 func_80039230[];

extern s32 D_8003F330;
extern s32 D_8003F334;
extern s32 D_8003F338;
extern s32 D_8003F340;
extern s32 D_8003F344;
extern s16 D_8003F348[4];
extern Struct68 D_8003F350;
extern u8 D_80041D40[];
extern u8 D_80048900[];
extern u8 D_80048A08[];
extern u8 D_80048CB8[];
extern u32 D_80095DC0;
extern Struct10 D_80095DC8;
extern s32 D_80095DD8;
extern s32 D_80095DDC;
extern u8 D_80095DE8[];
extern u8 D_80095E00[];
extern u8 D_80095E18[];
extern u8 D_800963D0[];
extern s32 D_8009642C;
extern s32 D_80096430;
extern s32 D_80096434;
extern s32 D_80096438;
extern s16 *D_80096440[3];
extern Acmd *D_8009644C;
extern Acmd *D_80096450[2];
extern AudTask *D_80096458;
extern AudTask *D_80096460[2];
extern UnkA **D_8009646C;
extern SeqFile *D_80096474;
extern UnkSeqP *D_80096478[1];
extern void *D_8009647C[1];
extern u8 D_80096480;
extern void *D_80096484[1];
extern u8 *D_80096488;
extern s32 *D_8009648C;
extern s32 D_80096490[1];
extern f32 D_80096494[1];
extern f32 D_80096498[1];
extern Struct68 D_800964A0;
extern u8 D_800964D3;
u64 D_80096508;

void pad_8001FD64(s32 *p) {
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

void func_8001FD64(void *arg0) {
    s32 pad0;
    s32 tmp;
    s32 i;
    s32 samplesLeft;
    u32 start;
    s32 buf;

    samplesLeft = 0;
    func_8001F24C();
    D_800964A0 = D_8003F350;
    func_8001F2E0();
    func_8001F81C();
    D_8003F350 = D_800964A0;
    func_8002D2F0(D_80048A08, (void *)1, 0);
    for (;;) {
        start = func_800314D0();
        i = D_8003F344 & 1;
        D_80096458 = D_80096460[i];
        D_8009644C = D_80096450[i];
        buf = D_8003F344 % 3;
        D_80096438 = D_80096434;
        D_80096434 = D_80096430;
        D_80096430 = D_8009642C * 3 - D_80096434 - D_80096438 - samplesLeft + 0x5C;
        D_80096430 = (D_80096430 / 184) * 184 + 184;
        if (D_80096430 > 0x398) {
            D_80096430 = 0x398;
        }
        D_8003F348[buf] = D_80096430;
        D_80096508 = func_80034610();
        D_8009644C = func_800299F8(D_8009644C, &tmp, func_8002FFA0(D_80096440[buf]), D_8003F348[buf]);
        D_80096458->unk0 = 2;
        D_80096458->unk4 = 0x50;
        D_80096458->unk14 = 0;
        D_80096458->unk18 = 1;
        D_80096458->unk1C = 0;
        D_80096458->unk20 = D_80095E00;
        D_80096458->unk28 = 2;
        D_80096458->unk2C = 0;
        D_80096458->unk58 = D_80096450[i];
        D_80096458->unk5C = (D_8009644C - D_80096450[i]) * sizeof(Acmd);
        D_80096458->unk30 = D_80048900;
        D_80096458->unk34 = 0x100;
        D_80096458->unk38 = func_80039230;
        D_80096458->unk3C = 0x1000;
        D_80096458->unk40 = D_80041D40;
        D_80096458->unk44 = 0x800;
        D_80096458->unk48 = 0;
        D_80096458->unk4C = 0;
        D_80096458->unk60 = 0;
        D_80096458->unk64 = 0;
        D_80096458->unk50 = 0;
        D_80096458->unk54 = 0;
        D_80095DC0 = (func_800314D0() - start) / 2971;
        func_8002D500(D_80095DE8, NULL, 1);
        samplesLeft = *(volatile u32 *)0xA4500004 >> 2;
        func_8002D500(D_80095E00, NULL, 1);
        buf = (D_8003F344 - 1) % 3;
        if (D_8003F338 == 0) {
            for (i = 0; i < D_8003F348[buf] * 2; i += 2) {
                tmp = (D_80096440[buf][i] + D_80096440[buf][i + 1]) / 2;
                D_80096440[buf][i] = tmp;
                D_80096440[buf][i + 1] = tmp;
            }
        }
        func_80038CA0();
        func_80038E80(D_80096440[buf], D_8003F348[buf] * 4);
        for (i = 0; i < D_8003F334; i++) {
            func_8002D500(D_80095E18, NULL, 0);
        }
        func_80038CA0();
        func_8002D2F0(D_80048CB8, D_80096458, 0);
        D_8003F344++;
        D_8003F334 = 0;
        for (i = 0; i < D_800964D3; i++) {
            if (D_8009646C[i] != NULL && D_8009646C[i]->unk10 == 0) {
                D_8009646C[i] = NULL;
            }
        }
        for (i = 0; i < 1; i++) {
            switch (D_80096488[i]) {
                case 1:
                    if (D_80096478[i]->unk34 != 0) {
                        func_8002D180(D_80096478[i]);
                    } else if (D_8009648C[i] < 0) {
                        D_80096488[i]--;
                    } else {
                        func_8001E724(D_80096474->seqArray[D_8009648C[i]].offset, D_80096484[i],
                                      D_80096474->seqArray[D_8009648C[i]].len);
                        D_80096488[i]++;
                    }
                    break;
                case 2:
                    func_80025B74(D_8009647C[i], D_80096484[i]);
                    func_8002CD60(D_80096478[i], D_8009647C[i]);
                    func_8002D0A0(D_80096478[i]);
                    for (tmp = 0; tmp < 16; tmp++) {
                        func_800232B0(D_80096478[i], tmp, D_80096480);
                    }
                    D_80096488[i]++;
                    break;
                case 3:
                    if (D_80096478[i]->unk34 == 0) {
                        D_80096488[i] = 0;
                        D_8009648C[i] = -1;
                    }
                    break;
            }
        }
        for (i = 0; i < 1; i++) {
            if (D_80096490[i] != 0) {
                D_80096490[i]--;
                D_80096494[i] += D_80096498[i];
                if (D_80096494[i] < 0.0f) {
                    D_80096494[i] = 0.0f;
                } else if (D_80096494[i] > 30720.0f) {
                    D_80096494[i] = 30720.0f;
                }
                func_8002CF00(D_80096478[i], D_80096494[i]);
            }
        }
        if (D_8003F330 != 0) {
            tmp = D_800964D3 + 1;
            for (i = 0; i < D_800964D3; i++) {
                if (D_8009646C[i] == NULL) {
                    tmp--;
                }
            }
            for (i = 0; i < 1; i++) {
                if (D_80096488[i] == 0) {
                    tmp--;
                }
            }
            if (tmp == 0) {
                func_8002D500(D_80095E00, NULL, 1);
                func_8002D2F0(D_80095E00, NULL, 1);
                func_8002A138(D_800963D0);
                D_800964A0 = D_8003F350;
                func_8001F2E0();
                func_8001F81C();
                D_8003F350 = D_800964A0;
                D_8003F330 = 0;
                samplesLeft = 0;
                func_8002D2F0(D_80048A08, (void *)1, 0);
            } else {
                func_800208D4();
                func_80020C88();
            }
        }
        if (D_8003F340 != 0) {
            tmp = D_800964D3 + 1;
            for (i = 0; i < D_800964D3; i++) {
                if (D_8009646C[i] == NULL) {
                    tmp--;
                }
            }
            for (i = 0; i < 1; i++) {
                if (D_80096488[i] == 0) {
                    tmp--;
                }
            }
            if (tmp == 0) {
                func_8002D500(D_80095E00, NULL, 1);
                func_8002D2F0(D_80095E00, NULL, 1);
                func_8002A138(D_800963D0);
                D_80095DC8.unk4 = D_80095DD8;
                D_80095DC8.unkC = D_80095DDC;
                func_8001F81C();
                D_8003F350 = D_800964A0;
                D_8003F340 = 0;
                samplesLeft = *(volatile u32 *)0xA4500004 >> 2;
            } else {
                func_800208D4();
                func_80020C88();
            }
        }
    }
}
