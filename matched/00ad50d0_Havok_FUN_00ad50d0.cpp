// FUNCTION: 00ad50d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tls_195b754;
extern const double g_d_fc9b90;

struct HkTlsMem {
    void __thiscall FreeBlock(void* p, int size, int tag);
};

struct HkInplaceArray {
    void** m_data;
    int m_size;
    int m_capAndFlags;

    HkInplaceArray(void** buf, int cap) : m_data(buf), m_size(0), m_capAndFlags(cap | 0x80000000) {}
    int getCap() const { return m_capAndFlags & 0x3fffffff; }
};

extern "C" void __cdecl hk_00a4dc60(HkInplaceArray* arr, int elemSize);
extern "C" void __cdecl hk_00ade4b0(void* p, void* ctx, void* arg);
extern "C" void __cdecl hk_00bf06c0(void* shape, void* ctx, int flag, void** pOut);
extern "C" void __cdecl hk_00be6010(void* shape, int type, void* ctx, void** pOut);

struct HkBody {
    unsigned char pad0[0x18];
    void* m_18;             // +0x18
    unsigned char pad1c[0x48];
    unsigned int m_64;      // +0x64
    unsigned char pad68[0x48];
    unsigned char m_b0[1];  // +0xb0
};

struct HkConstraint {
    unsigned char pad0[0x0c];
    struct {
        unsigned char pad0[0x28];
        void* m_28;
        void* vtbl_call(void* ctx);
    }* m_0c;
    unsigned int pad10;
    HkBody* m_b0;           // +0x14
    HkBody* m_b1;           // +0x18
};

struct HkEntry {
    HkConstraint* m_c;      // +0x00
    HkBody* m_body0;        // +0x04
    HkBody* m_body1;        // +0x08
    unsigned short* m_s;    // +0x0c
    unsigned short m_type;  // +0x10
    unsigned char m_flags;  // +0x12
    unsigned char m_prio;   // +0x13
    unsigned int pad14[2];
    void* m_1c;             // +0x1c
    unsigned int pad20[4];  // total 0x30 bytes
};

struct HkIsland {
    unsigned char pad0[0x6c];
    HkEntry* m_entries;     // +0x6c
    unsigned short m_count; // +0x70
};

struct HkSolverCtx {
    unsigned char pad0[0x30];
    unsigned int m_30;
    unsigned int m_34;
    void* m_38;
    void* m_3c;
    unsigned int pad40[2];
    void* m_48;
    void* m_4c;
    unsigned int m_50;
    unsigned int m_54;
    void* m_58;
};

struct HkCmd {
    unsigned char m_type;
    unsigned char pad[3];
    int m_offset;
};

extern "C" void __cdecl Havok_FUN_00ad50d0(
    HkIsland** islands,
    int numIslands,
    int baseOff,
    HkCmd* cmd,
    HkCmd* cmdLimit,
    HkCmd* cmdNext)
{
    HkSolverCtx* pCtx;
    HkEntry* deferredBuf[256];
    HkInplaceArray deferred((void**)deferredBuf, 256);

    HkSolverCtx ctx;
    pCtx = &ctx;
    HkCmd* cur = cmd;
    HkIsland** endIsland = islands + numIslands;

    while (islands < endIsland) {
        HkIsland* isl = *islands;
        HkEntry* e = isl->m_entries;
        HkEntry* end = e + isl->m_count;
        while (e < end) {
            if (e->m_flags & 5) {
                HkConstraint* c = e->m_c;
                pCtx->m_48 = c;
                pCtx->m_4c = e->m_1c;
                pCtx->m_30 = c->m_b0->m_64 + baseOff;
                pCtx->m_34 = c->m_b1->m_64 + baseOff;
                pCtx->m_38 = c->m_b0->m_18;
                pCtx->m_3c = c->m_b1->m_18;
                if (e->m_flags & 1) {
                    hk_00ade4b0(c->m_0c, pCtx, c->m_0c->m_28);
                }
                if (e->m_flags & 4) {
                    c->m_0c->vtbl_call(pCtx);
                }
            }
            if (e->m_prio >= 3) {
                if (deferred.m_size == deferred.getCap()) {
                    hk_00a4dc60(&deferred, 4);
                }
                deferred.m_data[deferred.m_size++] = e;
            } else {
                if (cur >= cmdLimit) {
                    float f = *(float*)cur + (float)g_d_fc9b90;
                    cur->m_offset = (int)((char*)cmdNext - (char*)cur);
                    cmdLimit = (HkCmd*)-1;
                    *(float*)cur = f;
                    cur->m_type = 2;
                    cur = cmdNext;
                }
                HkBody* b0 = e->m_body0;
                HkBody* b1 = e->m_body1;
                pCtx->m_30 = b0->m_64 + baseOff;
                pCtx->m_34 = b1->m_64 + baseOff;
                pCtx->m_38 = b0->m_b0;
                pCtx->m_3c = b1->m_b0;
                pCtx->m_48 = e->m_c;
                pCtx->m_4c = e->m_1c;
                pCtx->m_50 = (unsigned short)(b0->m_64 >> 7);
                pCtx->m_54 = (unsigned short)(b1->m_64 >> 7);
                pCtx->m_58 = pCtx->m_4c;
                if (*e->m_s == 0x16) {
                    hk_00bf06c0(e->m_s, pCtx, 1, (void**)&cur);
                } else {
                    hk_00be6010(e->m_s, e->m_type, pCtx, (void**)&cur);
                }
            }
            ++e;
        }
        ++islands;
    }

    for (int i = 0; i < deferred.m_size; ++i) {
        HkEntry* e = (HkEntry*)deferred.m_data[i];
        if (cur >= cmdLimit) {
            float f = *(float*)cur + (float)g_d_fc9b90;
            cur->m_offset = (int)((char*)cmdNext - (char*)cur);
            cmdLimit = (HkCmd*)-1;
            *(float*)cur = f;
            cur->m_type = 2;
            cur = cmdNext;
        }
        HkBody* b0 = e->m_body0;
        HkBody* b1 = e->m_body1;
        pCtx->m_30 = b0->m_64 + baseOff;
        pCtx->m_34 = b1->m_64 + baseOff;
        pCtx->m_38 = b0->m_b0;
        pCtx->m_3c = b1->m_b0;
        pCtx->m_48 = e->m_c;
        pCtx->m_4c = e->m_1c;
        pCtx->m_50 = (unsigned short)(b0->m_64 >> 7);
        pCtx->m_54 = (unsigned short)(b1->m_64 >> 7);
        pCtx->m_58 = pCtx->m_4c;
        if (*e->m_s == 0x16) {
            hk_00bf06c0(e->m_s, pCtx, 1, (void**)&cur);
        } else {
            hk_00be6010(e->m_s, e->m_type, pCtx, (void**)&cur);
        }
    }

    cur->m_type = 0;
    if ((deferred.m_capAndFlags & 0x80000000) == 0) {
        HkTlsMem* mem = (HkTlsMem*)TlsGetValue(g_tls_195b754);
        mem->FreeBlock(deferred.m_data, deferred.getCap() * 4, 0x15);
    }
}
