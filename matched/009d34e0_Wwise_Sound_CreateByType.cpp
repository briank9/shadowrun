// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the source of a voice by the kind of sound data: plug-in, PCM or ADPCM, each from memory or from a file, or a registered format.
// NAME: Wwise::VoiceSource_Create
// FUNCTION: 009d34e0

void* operator new(unsigned int size, long pool);

extern long g_pool009d34e0;

struct SrcTypeInfo009d34e0 {
    unsigned long dwID;
    unsigned char pad04[0x0c];
    unsigned long type : 5;
    unsigned long rest : 27;
};

struct Ctx009d34e0 {
    long GetSrcTypeInfo(SrcTypeInfo009d34e0* out);
    void OnError(long code);
};

struct SrcBase009d34e0 {
    unsigned char pad[0x2c];
    SrcBase009d34e0(Ctx009d34e0* pCtx);
};

struct Src1_1_009d34e0 {
    unsigned char pad[0x54];
    Src1_1_009d34e0(Ctx009d34e0* pCtx);
};

struct Src1_3_009d34e0 {
    unsigned char pad[0x3c];
    Src1_3_009d34e0(Ctx009d34e0* pCtx);
};

struct Src2_1_009d34e0 {
    unsigned char pad[0xc8];
    Src2_1_009d34e0(Ctx009d34e0* pCtx);
};

struct Src2_3_009d34e0 {
    unsigned char pad[0x60];
    Src2_3_009d34e0(Ctx009d34e0* pCtx);
};

void CreatePlugin009d34e0(Ctx009d34e0* pCtx, unsigned long dwID, void** ppSrc);

void* Sound_CreateByType(Ctx009d34e0* pCtx) {
    void* pSrc = 0;
    SrcTypeInfo009d34e0 info;
    if (pCtx->GetSrcTypeInfo(&info) == 1) {
        unsigned long srcType = info.type;
        if (srcType == 2) {
            pSrc = new (g_pool009d34e0) SrcBase009d34e0(pCtx);
        } else {
            switch (info.dwID >> 16) {
            case 1:
                if (srcType == 1) {
                    pSrc = new (g_pool009d34e0) Src1_1_009d34e0(pCtx);
                } else if (srcType == 3) {
                    pSrc = new (g_pool009d34e0) Src1_3_009d34e0(pCtx);
                }
                break;
            case 2:
                if (srcType == 1) {
                    pSrc = new (g_pool009d34e0) Src2_1_009d34e0(pCtx);
                } else if (srcType == 3) {
                    pSrc = new (g_pool009d34e0) Src2_3_009d34e0(pCtx);
                }
                break;
            case 4:
                pSrc = 0;
                CreatePlugin009d34e0(pCtx, info.dwID, &pSrc);
                break;
            }
        }
    }
    if (!pSrc) {
        pCtx->OnError(1);
    }
    return pSrc;
}
