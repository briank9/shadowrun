// STATUS: 30.9% 249B vs 269B; init sequence differs in __debugbreak/inlined ctor
// FUNCTION: 00a4b150
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" __declspec(dllimport) void* __cdecl _aligned_malloc(unsigned int size, unsigned int align);
extern "C" unsigned long g_tlsIndex;
extern "C" char g_inited;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

struct hkThreadMemory {
    hkThreadMemory(void* pool, int align);
    void init();
};

struct hkDefaultStreambufFactory {
    short m_pad;
    short m_size;
    short m_ref;
    virtual ~hkDefaultStreambufFactory();
};

struct hkDefaultError {
    short m_pad;
    short m_size;
    short m_ref;
    hkDefaultError(void* p3, void* p4);
};

extern "C" void __cdecl Ref_SwapSharedBuffer(void* p);
extern "C" void __cdecl w_TlsSetValue();
extern "C" void __cdecl TlsContext_SetRef(void* p);
extern "C" void __cdecl Tls_InitBuffer();
extern "C" void __cdecl FUN_00a4b3e0(void* p);
extern "C" void __cdecl Global_SwapRefcountedPtr(void* p);
extern "C" void __cdecl hk_00a4b040();

struct Singleton {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
};
extern "C" Singleton* g_singleton;

int hkInit(void* p1, void* p2, void* p3, void* p4) {
    if (!g_inited) {
        if (!p1) {
            __debugbreak();
        }
        Ref_SwapSharedBuffer(p1);
        if (!p2) {
            void* raw = _aligned_malloc(0x330, 0x10);
            hkThreadMemory* tm = raw ? new hkThreadMemory(p1, 0x10) : 0;
            w_TlsSetValue();
            TlsContext_SetRef(tm);
            Tls_InitBuffer();
            tm->init();
        } else {
            w_TlsSetValue();
            TlsContext_SetRef(p2);
            Tls_InitBuffer();
        }
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        hkDefaultStreambufFactory* f = (hkDefaultStreambufFactory*)mem->allocateChunk(8, 0x16);
        f->m_size = 8;
        f->m_ref = 1;
        FUN_00a4b3e0(f);
        mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        hkDefaultError* e = (hkDefaultError*)mem->allocateChunk(0x28, 0x16);
        e->m_size = 0x28;
        Global_SwapRefcountedPtr(e);
        hk_00a4b040();
        g_singleton->vf02();
        g_inited = 1;
    }
    return 0;
}
