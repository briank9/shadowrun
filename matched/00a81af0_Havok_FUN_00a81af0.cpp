// FUNCTION: 0x00a81af0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void* allocateChunk(int size, int memClass); // 0xa49c70
};

struct Shape {
    char m_pad[0x2c];
    float m_radius;
};

struct Body {
    Shape* m_shape;
};

struct Cinfo {
    int m_pad;
    float m_tol;
};

struct Agent {
    virtual ~Agent();
    unsigned short m_memSize;
    unsigned short m_refCount;
    void* m_ctx;
    int m_pad;
    char m_inner[0x40];
    Agent(void* ctx);
};

void* __cdecl MakeAgent_Inner(void* inner);                                    // 0xa94ce0
void* __cdecl FallbackAgent(Body* a, Body* b, Cinfo* c, void* d);              // 0xa94eb0
extern const double g_scale;                                                   // 0xfce4b0

inline void* operator new(unsigned int sz, hkMemory* mem, int cls) {
    return mem->allocateChunk(sz, cls);
}

Agent* __cdecl Havok_FUN_00a81af0(Body* a, Body* b, Cinfo* c, void* d) {
    if ((float)(a->m_shape->m_radius * g_scale) <= c->m_tol &&
        (float)(b->m_shape->m_radius * g_scale) <= c->m_tol) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
        Agent* ag = (Agent*)mem->allocateChunk(0x50, 0x1d);
        ag->m_memSize = 0x50;
        ag->m_refCount = 1;
        ag->m_ctx = d;
        MakeAgent_Inner(ag->m_inner);
        return ag;
    }
    return (Agent*)FallbackAgent(a, b, c, d);
}
