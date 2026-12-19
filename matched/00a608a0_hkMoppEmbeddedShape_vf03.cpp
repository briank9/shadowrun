// FUNCTION: 0x00a608a0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 15.2%

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorEntry {
    const char* name;
    unsigned long time;
    unsigned long pad;
};

struct MonitorStream {
    int pad_0;
    MonitorEntry* m_current; // +0x4
    int pad_8;
    MonitorEntry* m_end;     // +0xc
};

struct Body {
    char pad_0[0x8];
    void* xform; // +0x8
};

struct __declspec(align(16)) Query {
    char pad_0[0x10];
    float f[4];      // +0x10
    int i20;         // +0x20
    int i24;         // +0x24
    int i28;         // +0x28
    char pad_2c[0x64];
    int z0;          // +0x90
    int z1;          // +0x94
};

struct CdInfo {
    void* shape; // +0x0
    int zero;    // +0x4
    void* xform; // +0x8
    Body* body;  // +0xc
};

struct Local {
    char buf[0x60];
    void run(void* mopp, Query* q, void* in, CdInfo* ci, void* col);
};

struct hkMoppEmbeddedShape {
    char pad_0[0x10];
    char m_mopp[0x8]; // +0x10
    int m_18;         // +0x18
    int m_1c;         // +0x1c
    char pad_20[0x20];
    float m_f[4];     // +0x40
    void vf03(void* in, Body* body, void* col);
};

void hkMoppEmbeddedShape::vf03(void* in, Body* body, void* col) {
    {
        MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsIndex);
        if (ms->m_current < ms->m_end) {
            ms->m_current->name = "TtrcMopp";
            volatile unsigned long t = (unsigned long)__rdtsc();
            ms->m_current->time = t;
            ms->m_current++;
        }
    }
    CdInfo ci;
    ci.shape = this;
    ci.zero = 0;
    ci.xform = body->xform;
    ci.body = body;
    Query q;
    q.f[0] = m_f[0];
    q.f[1] = m_f[1];
    q.f[2] = m_f[2];
    q.f[3] = m_f[3];
    q.i20 = m_18;
    q.i24 = m_1c;
    q.i28 = m_1c;
    q.z0 = 0;
    q.z1 = 0;
    Local local;
    local.run(m_mopp, &q, in, &ci, col);
    {
        MonitorStream* ms = (MonitorStream*)TlsGetValue(g_tlsIndex);
        if (ms->m_current < ms->m_end) {
            ms->m_current->name = "Et";
            volatile unsigned long t = (unsigned long)__rdtsc();
            ms->m_current->time = t;
            ms->m_current++;
        }
    }
}
